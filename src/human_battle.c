// 主角單挑 NPC（主角與 NPC 親自參戰系統，第 1 階段）
//
// 流程：
// 1. 訓練家說完開場白後，script 呼叫 HumanDuel_CanOffer 決定要不要顯示「寶可夢對戰／主角單挑」選單。
// 2. 玩家選「主角單挑」時呼叫 HumanDuel_Request。
// 3. DoTrainerBattle 產生完對手隊伍後呼叫 HumanDuel_SetupParties：
//    暫存玩家隊伍，雙方隊伍都換成只有一個「人物單位」。
//    NPC 等級＝NPC 隊伍最高等級；主角等級＝玩家隊伍最高等級。
// 4. 戰鬥一結束（進化檢查之前）呼叫 HumanDuel_OnBattleFinished 還原玩家隊伍。
//    打贏的話，隊伍寶可夢會拿到「正常用寶可夢打贏這位訓練家」時的經驗值，
//    升級時自動學會新招式（招式已滿 4 個就不學，之後可找招式回想），可以進化的會接著進化。
//    CB2_EndTrainerBattle 一開始呼叫 HumanDuel_EndBattle，處理輸贏結果。
//    單挑輸了不會眼前一黑，script 透過 HumanDuel_ConsumeLoss 得知後直接結束，不會跑「打贏後」的劇情。

#include "global.h"
#include "battle.h"
#include "battle_pyramid.h"
#include "battle_setup.h"
#include "data.h"
#include "caps.h"
#include "event_data.h"
#include "follower_npc.h"
#include "human_battle.h"
#include "load_save.h"
#include "pokemon.h"
#include "string_util.h"
#include "trainer_hill.h"
#include "trainer_see.h"
#include "constants/battle.h"
#include "constants/characters.h"
#include "constants/trainers.h"

#define HUMAN_UNIT_MIN_LEVEL 5

EWRAM_DATA u16 gHumanNpcTrainerPic = 0;
static EWRAM_DATA bool8 sDuelRequested = FALSE;
static EWRAM_DATA bool8 sDuelActive = FALSE;
static EWRAM_DATA bool8 sDuelLost = FALSE;
static EWRAM_DATA bool8 sPartyRestored = FALSE;
static EWRAM_DATA bool8 sExpGained = FALSE;

// 開戰前記下對手原本的寶可夢（種類＋等級），打贏後用來計算經驗值
struct HumanDuelDefeatedMon
{
    u16 species;
    u8 level;
};
static EWRAM_DATA struct HumanDuelDefeatedMon sOpponentMons[PARTY_SIZE] = {0};

void ApplyExperienceMultipliersToMon(s32 *expAmount, struct Pokemon *mon, u32 faintedLevel);

bool8 HumanDuel_CanOffer(void)
{
    u16 trainerId = TRAINER_BATTLE_PARAM.opponentA;
    enum TrainerClassID trainerClass;

    sDuelRequested = FALSE;

    if (trainerId == 0 || trainerId == TRAINER_SECRET_BASE)
        return FALSE;
    if (gNoOfApproachingTrainers > 1 || (TRAINER_BATTLE_PARAM.opponentB != 0 && TRAINER_BATTLE_PARAM.opponentB != 0xFFFF))
        return FALSE;
    if (TRAINER_BATTLE_PARAM.isDoubleBattle || TRAINER_BATTLE_PARAM.earlyRival)
        return FALSE;
    if (GetTrainerBattleType(trainerId) == TRAINER_BATTLE_TYPE_DOUBLES)
        return FALSE;
    if (FollowerNPCIsBattlePartner())
        return FALSE;
    if (CurrentBattlePyramidLocation() != PYRAMID_LOCATION_NONE || InTrainerHillChallenge())
        return FALSE;

    // 四天王與冠軍不能單挑
    trainerClass = GetTrainerClassFromId(trainerId);
    if (trainerClass == TRAINER_CLASS_ELITE_FOUR
     || trainerClass == TRAINER_CLASS_CHAMPION
     || trainerClass == TRAINER_CLASS_ELITE_FOUR_FRLG
     || trainerClass == TRAINER_CLASS_CHAMPION_FRLG)
        return FALSE;

    return TRUE;
}

void HumanDuel_Request(void)
{
    sDuelRequested = TRUE;
}

u16 HumanDuel_ConsumeLoss(void)
{
    u16 lost = sDuelLost;
    sDuelLost = FALSE;
    return lost;
}

bool32 HumanDuel_IsActive(void)
{
    return sDuelActive;
}

u32 HumanDuel_GetHighestPartyLevel(struct Pokemon *party)
{
    u32 i, highest = 0;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        u32 level;
        if (GetMonData(&party[i], MON_DATA_SPECIES) == SPECIES_NONE
         || GetMonData(&party[i], MON_DATA_IS_EGG))
            continue;
        level = GetMonData(&party[i], MON_DATA_LEVEL);
        if (level > highest)
            highest = level;
    }

    if (highest < HUMAN_UNIT_MIN_LEVEL)
        highest = HUMAN_UNIT_MIN_LEVEL;
    if (highest > MAX_LEVEL)
        highest = MAX_LEVEL;
    return highest;
}

static void CreateHumanUnit(struct Pokemon *mon, enum Species species, u32 level, const u8 *name, struct OriginalTrainerId otId)
{
    u8 nickname[POKEMON_NAME_BUFFER_SIZE];

    CreateMonWithIVs(mon, species, level, Random32(), otId, MAX_PER_STAT_IVS);
    GiveMonInitialMoveset(mon);

    StringCopyN(nickname, name, POKEMON_NAME_LENGTH);
    nickname[POKEMON_NAME_LENGTH] = EOS;
    SetMonData(mon, MON_DATA_NICKNAME, nickname);
    CalculateMonStats(mon);
}

void HumanDuel_SetupParties(void)
{
    u16 trainerId = TRAINER_BATTLE_PARAM.opponentA;
    u32 npcLevel, heroLevel;
    enum Species heroSpecies;

    if (!sDuelRequested)
        return;
    sDuelRequested = FALSE;

    // 等級規則：NPC＝自己隊伍最高等級；主角＝玩家隊伍最高等級
    npcLevel = HumanDuel_GetHighestPartyLevel(gParties[B_TRAINER_OPPONENT_A]);
    heroLevel = HumanDuel_GetHighestPartyLevel(gParties[B_TRAINER_PLAYER]);

    // 記下對手原本的寶可夢，打贏後算經驗值
    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_OPPONENT_A][i];
        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE || GetMonData(mon, MON_DATA_IS_EGG))
        {
            sOpponentMons[i].species = SPECIES_NONE;
            sOpponentMons[i].level = 0;
        }
        else
        {
            sOpponentMons[i].species = GetMonData(mon, MON_DATA_SPECIES);
            sOpponentMons[i].level = GetMonData(mon, MON_DATA_LEVEL);
        }
    }

    // 暫存玩家原本的隊伍（戰後原封不動還原）
    SavePlayerParty();

    heroSpecies = (gSaveBlock2Ptr->playerGender == MALE) ? SPECIES_HERO_BRENDAN : SPECIES_HERO_MAY;
    ZeroPartyMons(gParties[B_TRAINER_PLAYER]);
    CreateHumanUnit(&gParties[B_TRAINER_PLAYER][0], heroSpecies, heroLevel, gSaveBlock2Ptr->playerName, OTID_STRUCT_PLAYER_ID);
    CalculatePlayerPartyCount();

    gHumanNpcTrainerPic = GetTrainerPicFromId(trainerId);
    ZeroPartyMons(gParties[B_TRAINER_OPPONENT_A]);
    CreateHumanUnit(&gParties[B_TRAINER_OPPONENT_A][0], SPECIES_HUMAN_NPC, npcLevel, GetTrainerNameFromId(trainerId), OTID_STRUCT_RANDOM_NO_SHINY);
    CalculateEnemyPartyCount();

    sDuelActive = TRUE;
    sDuelLost = FALSE;
    sPartyRestored = FALSE;
    sExpGained = FALSE;
}

// 讓一隻寶可夢升級到經驗值允許的等級，途中學會新招式（招式滿了就不學）
static bool32 LevelUpWithMoves(struct Pokemon *mon)
{
    bool32 leveledUp = FALSE;
    u32 i;

    for (i = 0; i < MAX_LEVEL; i++)
    {
        bool8 firstMove = TRUE;
        enum Move learnedMove;

        if (!TryIncrementMonLevel(mon))
            break;
        leveledUp = TRUE;
        while ((learnedMove = MonTryLearningNewMove(mon, firstMove)) != MOVE_NONE)
            firstMove = FALSE;
    }
    CalculateMonStats(mon);
    return leveledUp;
}

u32 HumanDuel_GiveExpToParty(void)
{
    u32 leveledUpBits = 0;
    u32 slot, i;

    sExpGained = FALSE;
    for (slot = 0; slot < PARTY_SIZE; slot++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][slot];
        enum Species species = GetMonData(mon, MON_DATA_SPECIES);
        u32 exp, maxExp;

        // 和一般戰鬥一樣：蛋、昏厥、已經 100 級的寶可夢拿不到經驗值
        if (species == SPECIES_NONE || GetMonData(mon, MON_DATA_IS_EGG)
         || GetMonData(mon, MON_DATA_HP) == 0
         || GetMonData(mon, MON_DATA_LEVEL) >= MAX_LEVEL)
            continue;

        exp = GetMonData(mon, MON_DATA_EXP);
        maxExp = gExperienceTables[gSpeciesInfo[species].growthRate][MAX_LEVEL];

        // 跟正常戰鬥的算法相同（第 6 代以後：全隊都拿到完整經驗值）
        for (i = 0; i < PARTY_SIZE; i++)
        {
            s32 gained;

            if (sOpponentMons[i].species == SPECIES_NONE)
                continue;

            gained = gSpeciesInfo[sOpponentMons[i].species].expYield * sOpponentMons[i].level;
            if (GetConfig(B_SCALED_EXP) >= GEN_5 && GetConfig(B_SCALED_EXP) != GEN_6)
                gained /= 5;
            else
                gained /= 7;
            if (GetConfig(B_TRAINER_EXP_MULTIPLIER) <= GEN_6)
                gained = (gained * 150) / 100;
            gained = GetSoftLevelCapExpValue(GetMonData(mon, MON_DATA_LEVEL), gained);
            ApplyExperienceMultipliersToMon(&gained, mon, sOpponentMons[i].level);
            if (gained <= 0)
                gained = 1;

            exp += gained;
            if (exp > maxExp)
                exp = maxExp;
            SetMonData(mon, MON_DATA_EXP, &exp);
            sExpGained = TRUE;
        }

        if (LevelUpWithMoves(mon))
            leveledUpBits |= 1u << slot;
    }
    return leveledUpBits;
}

void HumanDuel_OnBattleFinished(void)
{
    if (!sDuelActive || sPartyRestored)
        return;

    LoadPlayerParty();
    sPartyRestored = TRUE;
    if (gBattleOutcome == B_OUTCOME_WON)
        gLeveledUpInBattle |= HumanDuel_GiveExpToParty();  // 讓戰後的進化檢查一起處理
}

u16 HumanDuel_ConsumeExpGained(void)
{
    u16 gained = sExpGained;
    sExpGained = FALSE;
    return gained;
}

bool32 HumanDuel_EndBattle(void)
{
    if (!sDuelActive)
        return FALSE;

    sDuelActive = FALSE;
    sDuelLost = (gBattleOutcome == B_OUTCOME_LOST || gBattleOutcome == B_OUTCOME_DREW);
    if (!sPartyRestored)
        LoadPlayerParty();
    sPartyRestored = FALSE;
    return TRUE;
}
