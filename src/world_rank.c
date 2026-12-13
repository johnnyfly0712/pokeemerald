// 世界排名系統（世界地圖版完整遊戲 第 1 步）
// 分數存在 VAR_WORLD_RANK_POINTS。每位訓練家只在第一次打贏時加分。
#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "data.h"
#include "event_data.h"
#include "string_util.h"
#include "strings.h"
#include "world_rank.h"
#include "constants/trainers.h"

// 火紅／葉綠版沒有這個變數（世界排名只用在綠寶石版）。VarGet／VarSet 對 0 不做事。
#ifndef VAR_WORLD_RANK_POINTS
#define VAR_WORLD_RANK_POINTS 0
#endif

static const u8 sText_RankNormal[] = _("普通級");
static const u8 sText_RankGreat[]  = _("超級級");
static const u8 sText_RankUltra[]  = _("高級級");
static const u8 sText_RankMaster[] = _("大師級");

static const u8 *const sRankNames[WORLD_RANK_COUNT] =
{
    [WORLD_RANK_NORMAL] = sText_RankNormal,
    [WORLD_RANK_GREAT]  = sText_RankGreat,
    [WORLD_RANK_ULTRA]  = sText_RankUltra,
    [WORLD_RANK_MASTER] = sText_RankMaster,
};

u32 WorldRank_GetPointsForTrainer(u16 trainerId)
{
    switch (GetTrainerClassFromId(trainerId))
    {
    case TRAINER_CLASS_LEADER:
    case TRAINER_CLASS_LEADER_FRLG:
        return 10;
    case TRAINER_CLASS_ELITE_FOUR:
    case TRAINER_CLASS_ELITE_FOUR_FRLG:
        return 15;
    case TRAINER_CLASS_CHAMPION:
    case TRAINER_CLASS_CHAMPION_FRLG:
        return 40;
    case TRAINER_CLASS_MAGMA_LEADER:
    case TRAINER_CLASS_AQUA_LEADER:
    case TRAINER_CLASS_BOSS_FRLG:
        return 20;
    default:
        return 0;
    }
}

static void AddPointsForTrainer(u16 trainerId)
{
    u32 points;

    if (trainerId == 0 || trainerId == TRAINER_SECRET_BASE || trainerId >= TRAINERS_COUNT)
        return;
    if (HasTrainerBeenFought(trainerId))
        return; // 重複挑戰不加分
    points = VarGet(VAR_WORLD_RANK_POINTS) + WorldRank_GetPointsForTrainer(trainerId);
    if (points > 0xFFFF)
        points = 0xFFFF;
    VarSet(VAR_WORLD_RANK_POINTS, points);
}

void WorldRank_OnTrainerBattleWon(void)
{
    AddPointsForTrainer(TRAINER_BATTLE_PARAM.opponentA);
    if (TRAINER_BATTLE_PARAM.opponentB != 0xFFFF)
        AddPointsForTrainer(TRAINER_BATTLE_PARAM.opponentB);
}

u16 WorldRank_GetRank(void)
{
    u16 points = VarGet(VAR_WORLD_RANK_POINTS);

    if (points >= WORLD_RANK_POINTS_MASTER)
        return WORLD_RANK_MASTER;
    if (points >= WORLD_RANK_POINTS_ULTRA)
        return WORLD_RANK_ULTRA;
    if (points >= WORLD_RANK_POINTS_GREAT)
        return WORLD_RANK_GREAT;
    return WORLD_RANK_NORMAL;
}

void WorldRank_BufferInfo(void)
{
    StringCopy(gStringVar1, sRankNames[WorldRank_GetRank()]);
    ConvertIntToDecimalStringN(gStringVar2, VarGet(VAR_WORLD_RANK_POINTS), STR_CONV_MODE_LEFT_ALIGN, 5);
}
