// 主角單挑 NPC（主角與 NPC 親自參戰系統，第 1 階段）
//
// 流程：
// 1. 訓練家說完開場白後，script 呼叫 HumanDuel_CanOffer 決定要不要顯示「寶可夢對戰／主角單挑」選單。
// 2. 玩家選「主角單挑」時呼叫 HumanDuel_Request。
// 3. DoTrainerBattle 產生完對手隊伍後呼叫 HumanDuel_SetupParties：
//    暫存玩家隊伍，雙方隊伍都換成只有一個「人物單位」。
//    NPC 等級＝NPC 隊伍最高等級；主角等級＝玩家隊伍最高等級。
// 4. CB2_EndTrainerBattle 一開始呼叫 HumanDuel_EndBattle，原封不動還原玩家隊伍。
//    單挑輸了不會眼前一黑，script 透過 HumanDuel_ConsumeLoss 得知後直接結束，不會跑「打贏後」的劇情。

#include "global.h"
#include "battle.h"
#include "battle_pyramid.h"
#include "battle_setup.h"
#include "data.h"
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
}

bool32 HumanDuel_EndBattle(void)
{
    if (!sDuelActive)
        return FALSE;

    sDuelActive = FALSE;
    sDuelLost = (gBattleOutcome == B_OUTCOME_LOST || gBattleOutcome == B_OUTCOME_DREW);
    LoadPlayerParty();
    return TRUE;
}
