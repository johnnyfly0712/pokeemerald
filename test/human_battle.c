#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "data.h"
#include "human_battle.h"
#include "pokedex.h"
#include "pokemon.h"
#include "string_util.h"
#include "trainer_see.h"
#include "test/test.h"
#include "test/overworld_script.h"
#include "event_data.h"
#include "constants/battle.h"
#include "constants/characters.h"
#include "constants/trainers.h"

#define TEST_TRAINER 1 // 測試用訓練家資料（test/battle/trainer_control.party）

static const u8 sTestPlayerName[] = _("小明");

static void SetUpTestPlayerParty(void)
{
    ZeroPartyMons(gParties[B_TRAINER_PLAYER]);
    CreateMon(&gParties[B_TRAINER_PLAYER][0], SPECIES_TORCHIC, 10, 0, OTID_STRUCT_PLAYER_ID);
    CreateMon(&gParties[B_TRAINER_PLAYER][1], SPECIES_ZIGZAGOON, 23, 0, OTID_STRUCT_PLAYER_ID);
    CalculatePlayerPartyCount();
    StringCopy(gSaveBlock2Ptr->playerName, sTestPlayerName);
    gSaveBlock2Ptr->playerGender = MALE;
}

TEST("Human duel: hero unit learns its signature moves by level")
{
    struct Pokemon mon;

    CreateMon(&mon, SPECIES_HERO_BRENDAN, 5, 0, OTID_STRUCT_PLAYER_ID);
    GiveMonInitialMoveset(&mon);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE1), MOVE_HERO_BALL_THROW);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE2), MOVE_HERO_CHEER);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE3), MOVE_NONE);

    CreateMon(&mon, SPECIES_HERO_MAY, 50, 0, OTID_STRUCT_PLAYER_ID);
    GiveMonInitialMoveset(&mon);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE1), MOVE_HERO_FIRST_AID);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE2), MOVE_HERO_POUNCE);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE3), MOVE_HERO_FINAL_BLOW);
    EXPECT_EQ(GetMonData(&mon, MON_DATA_MOVE4), MOVE_HERO_BOND_LIGHT);
}

TEST("Human duel: units are not registered in the Pokedex")
{
    EXPECT_EQ(SpeciesToNationalPokedexNum(SPECIES_HERO_BRENDAN), NATIONAL_DEX_NONE);
    EXPECT_EQ(SpeciesToNationalPokedexNum(SPECIES_HUMAN_NPC), NATIONAL_DEX_NONE);
    EXPECT_EQ(GetSetPokedexFlag(NATIONAL_DEX_NONE, FLAG_GET_SEEN), 0);
}

TEST("Human duel: offered only for normal single trainer battles")
{
    u32 mode = 0;
    bool32 expected = FALSE;

    PARAMETRIZE { mode = 0; expected = TRUE; }  // 一般單打
    PARAMETRIZE { mode = 1; expected = FALSE; } // 雙打
    PARAMETRIZE { mode = 2; expected = FALSE; } // 兩位訓練家
    PARAMETRIZE { mode = 3; expected = FALSE; } // 兩位訓練家同時看到你
    PARAMETRIZE { mode = 4; expected = FALSE; } // 第一次和勁敵的教學戰
    PARAMETRIZE { mode = 5; expected = FALSE; } // 祕密基地

    InitTrainerBattleParameter();
    gNoOfApproachingTrainers = 0;
    TRAINER_BATTLE_PARAM.opponentA = TEST_TRAINER;
    switch (mode)
    {
    case 1: TRAINER_BATTLE_PARAM.isDoubleBattle = TRUE; break;
    case 2: TRAINER_BATTLE_PARAM.opponentB = TEST_TRAINER; break;
    case 3: gNoOfApproachingTrainers = 2; break;
    case 4: TRAINER_BATTLE_PARAM.earlyRival = TRUE; break;
    case 5: TRAINER_BATTLE_PARAM.opponentA = TRAINER_SECRET_BASE; break;
    }
    EXPECT_EQ(HumanDuel_CanOffer(), expected);
}

static void SetUpTestEnemyParty(void)
{
    struct Pokemon *enemy = gParties[B_TRAINER_OPPONENT_A];
    ZeroPartyMons(enemy);
    CreateMon(&enemy[0], SPECIES_GEODUDE, 12, 0, OTID_STRUCT_RANDOM_NO_SHINY);
    CreateMon(&enemy[1], SPECIES_NOSEPASS, 15, 0, OTID_STRUCT_RANDOM_NO_SHINY);
    CreateMon(&enemy[2], SPECIES_GEODUDE, 12, 0, OTID_STRUCT_RANDOM_NO_SHINY);
    CalculateEnemyPartyCount();
}

TEST("Human duel: parties are swapped for one unit each and restored after a loss")
{
    struct Pokemon *player = gParties[B_TRAINER_PLAYER];
    struct Pokemon *enemy = gParties[B_TRAINER_OPPONENT_A];
    u8 name[POKEMON_NAME_BUFFER_SIZE];

    SetUpTestPlayerParty();
    SetUpTestEnemyParty();
    InitTrainerBattleParameter();
    gNoOfApproachingTrainers = 0;
    TRAINER_BATTLE_PARAM.opponentA = TEST_TRAINER;
    EXPECT_EQ(HumanDuel_GetHighestPartyLevel(enemy), 15);

    // 沒有選單挑時不做任何事
    EXPECT(HumanDuel_CanOffer());
    HumanDuel_SetupParties();
    EXPECT(!HumanDuel_IsActive());
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_SPECIES), SPECIES_TORCHIC);

    HumanDuel_Request();
    HumanDuel_SetupParties();
    EXPECT(HumanDuel_IsActive());

    EXPECT_EQ(GetMonData(&player[0], MON_DATA_SPECIES), SPECIES_HERO_BRENDAN);
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_LEVEL), 23);
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_HP), GetMonData(&player[0], MON_DATA_MAX_HP));
    GetMonData(&player[0], MON_DATA_NICKNAME, name);
    EXPECT_EQ(StringCompare(name, sTestPlayerName), 0);
    EXPECT_EQ(GetMonData(&player[1], MON_DATA_SPECIES), SPECIES_NONE);

    EXPECT_EQ(GetMonData(&enemy[0], MON_DATA_SPECIES), SPECIES_HUMAN_NPC);
    EXPECT_EQ(GetMonData(&enemy[0], MON_DATA_LEVEL), 15);
    GetMonData(&enemy[0], MON_DATA_NICKNAME, name);
    EXPECT_EQ(StringCompare(name, GetTrainerNameFromId(TEST_TRAINER)), 0);
    EXPECT_EQ(GetMonData(&enemy[1], MON_DATA_SPECIES), SPECIES_NONE);
    EXPECT_EQ(gHumanNpcTrainerPic, GetTrainerPicFromId(TEST_TRAINER));

    gBattleOutcome = B_OUTCOME_LOST;
    EXPECT(HumanDuel_EndBattle());
    EXPECT(!HumanDuel_IsActive());
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_SPECIES), SPECIES_TORCHIC);
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_LEVEL), 10);
    EXPECT_EQ(GetMonData(&player[1], MON_DATA_SPECIES), SPECIES_ZIGZAGOON);
    EXPECT_EQ(GetMonData(&player[1], MON_DATA_LEVEL), 23);
    EXPECT_EQ(gPartiesCount[B_TRAINER_PLAYER], 2);
    EXPECT_EQ(HumanDuel_ConsumeLoss(), TRUE);
    EXPECT_EQ(HumanDuel_ConsumeLoss(), FALSE);

    // 戰後再呼叫一次不會出事
    EXPECT(!HumanDuel_EndBattle());
}

TEST("Human duel: winning restores the party and is not reported as a loss")
{
    struct Pokemon *player = gParties[B_TRAINER_PLAYER];

    SetUpTestPlayerParty();
    SetUpTestEnemyParty();
    gSaveBlock2Ptr->playerGender = FEMALE;
    InitTrainerBattleParameter();
    gNoOfApproachingTrainers = 0;
    TRAINER_BATTLE_PARAM.opponentA = TEST_TRAINER;

    HumanDuel_Request();
    HumanDuel_SetupParties();
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_SPECIES), SPECIES_HERO_MAY);

    gBattleOutcome = B_OUTCOME_WON;
    EXPECT(HumanDuel_EndBattle());
    EXPECT_EQ(GetMonData(&player[0], MON_DATA_SPECIES), SPECIES_TORCHIC);
    EXPECT_EQ(HumanDuel_ConsumeLoss(), FALSE);
}

TEST("Human duel: menu check result reaches the script")
{
    InitTrainerBattleParameter();
    gNoOfApproachingTrainers = 1;
    TRAINER_BATTLE_PARAM.opponentA = TEST_TRAINER;
    VarSet(VAR_RESULT, 0xFF);
    RUN_OVERWORLD_SCRIPT(
        specialvar VAR_RESULT, HumanDuel_CanOffer;
    );
    EXPECT_EQ(VarGet(VAR_RESULT), TRUE);
}
