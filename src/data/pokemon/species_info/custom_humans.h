// 主角與 NPC 親自參戰用的「人物單位」。
// 這些物種只會在「主角單挑」對戰中臨時產生，戰鬥結束後就會從隊伍移除，
// 不會登錄圖鑑、不能孵蛋、不能交換。
// SPECIES_HUMAN_NPC 的正面圖與色盤會在戰鬥時依對手訓練家的立繪替換（見 human_battle.c）。

#define HUMAN_UNIT_COMMON                                   \
    .catchRate = 0,                                         \
    .expYield = 100,                                        \
    .eggCycles = 120,                                       \
    .friendship = STANDARD_FRIENDSHIP,                      \
    .growthRate = GROWTH_MEDIUM_FAST,                       \
    .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED), \
    .bodyColor = BODY_COLOR_WHITE,                          \
    .cryId = CRY_NONE,                                      \
    .natDexNum = NATIONAL_DEX_NONE,                         \
    .categoryName = _("人類"),                              \
    .height = 15,                                           \
    .weight = 500,                                          \
    .description = gFallbackPokedexText,                    \
    .pokemonScale = 256,                                    \
    .pokemonOffset = 0,                                     \
    .trainerScale = 256,                                    \
    .trainerOffset = 0,                                     \
    .frontPicSize = MON_COORDS_SIZE(64, 64),                \
    .frontPicYOffset = 0,                                   \
    .frontAnimFrames = sAnims_SingleFramePlaceHolder,       \
    .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,                \
    .backPicSize = MON_COORDS_SIZE(64, 64),                 \
    .backPicYOffset = 0,                                    \
    .backAnimId = BACK_ANIM_NONE,                           \
    .iconSprite = gMonIcon_QuestionMark,                    \
    .iconPalIndex = 0,                                      \
    .pokemonJumpType = PKMN_JUMP_TYPE_NONE,                 \
    NO_SHADOW                                               \
    .teachableLearnset = sNoneTeachableLearnset,            \
    .cannotBeTraded = TRUE,                                 \
    .isFrontierBanned = TRUE,                               \
    .isSkyBattleBanned = TRUE,                              \
    .isDynamaxBanned = TRUE,

    [SPECIES_HERO_BRENDAN] =
    {
        .baseHP        = 90,
        .baseAttack    = 85,
        .baseDefense   = 80,
        .baseSpeed     = 80,
        .baseSpAttack  = 85,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_NORMAL),
        .genderRatio = MON_MALE,
        .abilities = { ABILITY_GUTS, ABILITY_NONE, ABILITY_NONE },
        .speciesName = _("主角"),
        .frontPic = gTrainerFrontPic_Brendan,
        .backPic = sMonBackPic_HeroBrendan,
        .palette = gTrainerPalette_Brendan,
        .shinyPalette = gTrainerPalette_Brendan,
        .levelUpLearnset = sHeroLevelUpLearnset,
        HUMAN_UNIT_COMMON
    },

    [SPECIES_HERO_MAY] =
    {
        .baseHP        = 90,
        .baseAttack    = 85,
        .baseDefense   = 80,
        .baseSpeed     = 80,
        .baseSpAttack  = 85,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_NORMAL),
        .genderRatio = MON_FEMALE,
        .abilities = { ABILITY_GUTS, ABILITY_NONE, ABILITY_NONE },
        .speciesName = _("主角"),
        .frontPic = gTrainerFrontPic_May,
        .backPic = sMonBackPic_HeroMay,
        .palette = gTrainerPalette_May,
        .shinyPalette = gTrainerPalette_May,
        .levelUpLearnset = sHeroLevelUpLearnset,
        HUMAN_UNIT_COMMON
    },

    [SPECIES_HUMAN_NPC] =
    {
        .baseHP        = 75,
        .baseAttack    = 70,
        .baseDefense   = 70,
        .baseSpeed     = 65,
        .baseSpAttack  = 70,
        .baseSpDefense = 70,
        .types = MON_TYPES(TYPE_NORMAL),
        .genderRatio = PERCENT_FEMALE(50),
        .abilities = { ABILITY_KEEN_EYE, ABILITY_NONE, ABILITY_NONE },
        .speciesName = _("訓練家"),
        .frontPic = gTrainerFrontPic_Hiker,
        .backPic = sMonBackPic_HeroBrendan,
        .palette = gTrainerPalette_Hiker,
        .shinyPalette = gTrainerPalette_Hiker,
        .levelUpLearnset = sHumanNpcLevelUpLearnset,
        HUMAN_UNIT_COMMON
    },

#undef HUMAN_UNIT_COMMON
