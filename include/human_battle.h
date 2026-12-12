#ifndef GUARD_HUMAN_BATTLE_H
#define GUARD_HUMAN_BATTLE_H

// 主角單挑 NPC（主角與 NPC 親自參戰系統，第 1 階段）

struct Pokemon;

extern u16 gHumanNpcTrainerPic;

bool8 HumanDuel_CanOffer(void);          // special：這場訓練家戰能不能選「主角單挑」
void HumanDuel_Request(void);            // special：玩家選了「主角單挑」
u16 HumanDuel_ConsumeLoss(void);         // special：上一場單挑是否輸了（讀取後清除）
void HumanDuel_SetupParties(void);       // 開戰前替換雙方隊伍
bool32 HumanDuel_EndBattle(void);        // 戰後還原隊伍；回傳剛才是否為單挑
bool32 HumanDuel_IsActive(void);
u32 HumanDuel_GetHighestPartyLevel(struct Pokemon *party);

#endif // GUARD_HUMAN_BATTLE_H
