#include "global.h"
#include "human_battle.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Human duel: ball throw and shove deal damage")
{
    GIVEN {
        PLAYER(SPECIES_HERO_BRENDAN) { Level(30); Moves(MOVE_HERO_BALL_THROW); }
        OPPONENT(SPECIES_HUMAN_NPC) { Level(30); Moves(MOVE_NPC_SHOVE); }
    } WHEN {
        TURN { MOVE(player, MOVE_HERO_BALL_THROW); MOVE(opponent, MOVE_NPC_SHOVE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HERO_BALL_THROW, player);
        HP_BAR(opponent);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_NPC_SHOVE, opponent);
        HP_BAR(player);
    }
}

SINGLE_BATTLE_TEST("Human duel: first aid and potion restore half of max HP")
{
    GIVEN {
        PLAYER(SPECIES_HERO_MAY) { Level(30); HP(1); Moves(MOVE_HERO_FIRST_AID); }
        OPPONENT(SPECIES_HUMAN_NPC) { Level(30); HP(1); Moves(MOVE_NPC_POTION); }
    } WHEN {
        TURN { MOVE(player, MOVE_HERO_FIRST_AID); MOVE(opponent, MOVE_NPC_POTION); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HERO_FIRST_AID, player);
        HP_BAR(player, hp: 48); // 最大 HP 94 的一半＋原本 1
        ANIMATION(ANIM_TYPE_MOVE, MOVE_NPC_POTION, opponent);
        HP_BAR(opponent, hp: 44); // 最大 HP 86 的一半＋原本 1
    }
}

SINGLE_BATTLE_TEST("Human duel: final blow has 1/4 recoil")
{
    s16 damage, recoil;
    GIVEN {
        PLAYER(SPECIES_HERO_BRENDAN) { Level(30); Moves(MOVE_HERO_FINAL_BLOW); }
        OPPONENT(SPECIES_HUMAN_NPC) { Level(80); Moves(MOVE_CELEBRATE); }
    } WHEN {
        TURN { MOVE(player, MOVE_HERO_FINAL_BLOW, hit: TRUE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HERO_FINAL_BLOW, player);
        HP_BAR(opponent, captureDamage: &damage);
        HP_BAR(player, captureDamage: &recoil);
    } THEN {
        EXPECT_MUL_EQ(damage, Q_4_12(0.25), recoil);
    }
}

SINGLE_BATTLE_TEST("Human duel: bond light lowers own Sp. Atk and shout lowers Attack")
{
    GIVEN {
        PLAYER(SPECIES_HERO_BRENDAN) { Level(50); Moves(MOVE_HERO_BOND_LIGHT); }
        OPPONENT(SPECIES_HUMAN_NPC) { Level(80); Moves(MOVE_NPC_SHOUT, MOVE_CELEBRATE); }
    } WHEN {
        TURN { MOVE(player, MOVE_HERO_BOND_LIGHT, hit: TRUE); MOVE(opponent, MOVE_CELEBRATE); }
        TURN { MOVE(opponent, MOVE_NPC_SHOUT, hit: TRUE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HERO_BOND_LIGHT, player);
        HP_BAR(opponent);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_NPC_SHOUT, opponent);
    } THEN {
        EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE - 2);
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE - 1);
    }
}

SINGLE_BATTLE_TEST("Human duel: cheer raises Attack and Sp. Atk")
{
    GIVEN {
        PLAYER(SPECIES_HERO_MAY) { Level(10); Moves(MOVE_HERO_CHEER); }
        OPPONENT(SPECIES_HUMAN_NPC) { Level(10); Moves(MOVE_CELEBRATE); }
    } WHEN {
        TURN { MOVE(player, MOVE_HERO_CHEER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HERO_CHEER, player);
    } THEN {
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE + 1);
        EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE + 1);
    }
}
