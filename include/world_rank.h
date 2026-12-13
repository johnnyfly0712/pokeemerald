#ifndef GUARD_WORLD_RANK_H
#define GUARD_WORLD_RANK_H

// 世界排名：打贏館主、四天王、冠軍、壞人首領會加分（每位訓練家只算第一次）
enum WorldRank
{
    WORLD_RANK_NORMAL,  // 普通級
    WORLD_RANK_GREAT,   // 超級級（開放國際航班）
    WORLD_RANK_ULTRA,   // 高級級
    WORLD_RANK_MASTER,  // 大師級
    WORLD_RANK_COUNT,
};

#define WORLD_RANK_POINTS_GREAT   80
#define WORLD_RANK_POINTS_ULTRA   200
#define WORLD_RANK_POINTS_MASTER  400

u32 WorldRank_GetPointsForTrainer(u16 trainerId);
void WorldRank_OnTrainerBattleWon(void);   // CB2_EndTrainerBattle 打贏、設定訓練家旗標之前呼叫
u16 WorldRank_GetRank(void);               // special：回傳目前等級
void WorldRank_BufferInfo(void);           // special：STR_VAR_1＝等級名稱、STR_VAR_2＝分數

#endif // GUARD_WORLD_RANK_H
