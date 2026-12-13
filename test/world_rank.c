#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "event_data.h"
#include "string_util.h"
#include "world_rank.h"
#include "test/test.h"
#include "test/overworld_script.h"
#include "constants/trainers.h"

#define TEST_TRAINER 1

TEST("World rank: rank follows the points thresholds")
{
    VarSet(VAR_WORLD_RANK_POINTS, 0);
    EXPECT_EQ(WorldRank_GetRank(), WORLD_RANK_NORMAL);
    VarSet(VAR_WORLD_RANK_POINTS, WORLD_RANK_POINTS_GREAT - 1);
    EXPECT_EQ(WorldRank_GetRank(), WORLD_RANK_NORMAL);
    VarSet(VAR_WORLD_RANK_POINTS, WORLD_RANK_POINTS_GREAT);
    EXPECT_EQ(WorldRank_GetRank(), WORLD_RANK_GREAT);
    VarSet(VAR_WORLD_RANK_POINTS, WORLD_RANK_POINTS_ULTRA);
    EXPECT_EQ(WorldRank_GetRank(), WORLD_RANK_ULTRA);
    VarSet(VAR_WORLD_RANK_POINTS, WORLD_RANK_POINTS_MASTER);
    EXPECT_EQ(WorldRank_GetRank(), WORLD_RANK_MASTER);
}

TEST("World rank: info is buffered for the airport counter")
{
    static const u8 sGreat[] = _("超級級");
    static const u8 s85[] = _("85");
    VarSet(VAR_WORLD_RANK_POINTS, 85);
    WorldRank_BufferInfo();
    EXPECT_EQ(StringCompare(gStringVar1, sGreat), 0);
    EXPECT_EQ(StringCompare(gStringVar2, s85), 0);
}

TEST("World rank: a win adds the trainer's points only the first time")
{
    u32 expected = WorldRank_GetPointsForTrainer(TEST_TRAINER);
    VarSet(VAR_WORLD_RANK_POINTS, 0);
    ClearTrainerFlag(TEST_TRAINER);
    InitTrainerBattleParameter();
    TRAINER_BATTLE_PARAM.opponentA = TEST_TRAINER;
    TRAINER_BATTLE_PARAM.opponentB = 0xFFFF;
    WorldRank_OnTrainerBattleWon();
    EXPECT_EQ(VarGet(VAR_WORLD_RANK_POINTS), expected);
    SetTrainerFlag(TEST_TRAINER);
    WorldRank_OnTrainerBattleWon();
    EXPECT_EQ(VarGet(VAR_WORLD_RANK_POINTS), expected);
}

TEST("World rank: rank check reaches the script")
{
    VarSet(VAR_WORLD_RANK_POINTS, WORLD_RANK_POINTS_ULTRA);
    VarSet(VAR_RESULT, 0xFF);
    RUN_OVERWORLD_SCRIPT(
        specialvar VAR_RESULT, WorldRank_GetRank;
    );
    EXPECT_EQ(VarGet(VAR_RESULT), WORLD_RANK_ULTRA);
}
