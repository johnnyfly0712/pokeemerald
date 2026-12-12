// 人物單位（主角／NPC）的圖片與招式表宣告，給 species_info/custom_humans.h 使用。

extern const u32 gTrainerFrontPic_Brendan[];
extern const u16 gTrainerPalette_Brendan[];
extern const u32 gTrainerFrontPic_May[];
extern const u16 gTrainerPalette_May[];
extern const u32 gTrainerFrontPic_Hiker[];
extern const u16 gTrainerPalette_Hiker[];

static const u32 sMonBackPic_HeroBrendan[] = INCGFX_U32("graphics/pokemon/hero_brendan/back.png", ".4bpp.smol");
static const u32 sMonBackPic_HeroMay[] = INCGFX_U32("graphics/pokemon/hero_may/back.png", ".4bpp.smol");

static const struct LevelUpMove sHeroLevelUpLearnset[] = {
    LEVEL_UP_MOVE( 1, MOVE_HERO_BALL_THROW),
    LEVEL_UP_MOVE( 1, MOVE_HERO_CHEER),
    LEVEL_UP_MOVE(15, MOVE_HERO_FIRST_AID),
    LEVEL_UP_MOVE(25, MOVE_HERO_POUNCE),
    LEVEL_UP_MOVE(35, MOVE_HERO_FINAL_BLOW),
    LEVEL_UP_MOVE(50, MOVE_HERO_BOND_LIGHT),
    LEVEL_UP_END
};

static const struct LevelUpMove sHumanNpcLevelUpLearnset[] = {
    LEVEL_UP_MOVE( 1, MOVE_HERO_BALL_THROW),
    LEVEL_UP_MOVE( 1, MOVE_NPC_SHOUT),
    LEVEL_UP_MOVE( 1, MOVE_NPC_SHOVE),
    LEVEL_UP_MOVE(12, MOVE_NPC_POTION),
    LEVEL_UP_MOVE(30, MOVE_NPC_ALL_OUT),
    LEVEL_UP_END
};

