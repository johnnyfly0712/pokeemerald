const struct AbilityInfo gAbilitiesInfo[ABILITIES_COUNT] =
{
    [ABILITY_NONE] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("沒有特性"),
        .aiRating = 0,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_STENCH] =
    {
        .name = _("惡臭"),
        .description = COMPOUND_STRING("釋放臭味，有時會使對手畏縮"),
        .aiRating = 1,
    },

    [ABILITY_DRIZZLE] =
    {
        .name = _("降雨"),
        .description = COMPOUND_STRING("出場時，會將天氣變為下雨"),
        .aiRating = 9,
    },

    [ABILITY_SPEED_BOOST] =
    {
        .name = _("加速"),
        .description = COMPOUND_STRING("每一回合速度會變快"),
        .aiRating = 9,
    },

    [ABILITY_BATTLE_ARMOR] =
    {
        .name = _("戰鬥盔甲"),
        .description = COMPOUND_STRING("不會被攻擊擊中要害"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_STURDY] =
    {
        .name = _("結實"),
        .description = COMPOUND_STRING("HP全滿時不會被一擊打倒"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DAMP] =
    {
        .name = _("溼氣"),
        .description = COMPOUND_STRING("雙方無法使用爆炸類的招式"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_LIMBER] =
    {
        .name = _("柔軟"),
        .description = COMPOUND_STRING("不會變為麻痺狀態"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SAND_VEIL] =
    {
        .name = _("沙隱"),
        .description = COMPOUND_STRING("沙暴時，閃避率會提高"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_STATIC] =
    {
        .name = _("靜電"),
        .description = COMPOUND_STRING("有時會讓接觸的對手麻痺"),
        .aiRating = 4,
    },

    [ABILITY_VOLT_ABSORB] =
    {
        .name = _("蓄電"),
        .description = COMPOUND_STRING("受到電屬性攻擊時會回覆"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_WATER_ABSORB] =
    {
        .name = _("儲水"),
        .description = COMPOUND_STRING("受到水屬性攻擊時會回覆"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_OBLIVIOUS] =
    {
        .name = _("遲鈍"),
        .description = COMPOUND_STRING("不會因著迷挑釁威嚇動搖"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_CLOUD_NINE] =
    {
        .name = _("無關天氣"),
        .description = COMPOUND_STRING("任何天氣的影響都會消失"),
        .aiRating = 5,
    },

    [ABILITY_COMPOUND_EYES] =
    {
        .name = _("複眼"),
        .description = COMPOUND_STRING("招式的命中率會提高"),
        .aiRating = 7,
    },

    [ABILITY_INSOMNIA] =
    {
        .name = _("不眠"),
        .description = COMPOUND_STRING("不會陷入睡眠狀態"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_COLOR_CHANGE] =
    {
        .name = _("變色"),
        .description = COMPOUND_STRING("屬性會變為對手招式的屬性"),
        .aiRating = 2,
    },

    [ABILITY_IMMUNITY] =
    {
        .name = _("免疫"),
        .description = COMPOUND_STRING("不會變為中毒狀態"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_FLASH_FIRE] =
    {
        .name = _("引火"),
        .description = COMPOUND_STRING("受火屬性攻擊會強化火招式"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SHIELD_DUST] =
    {
        .name = _("鱗粉"),
        .description = COMPOUND_STRING("不會受到招式追加效果影響"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_OWN_TEMPO] =
    {
        .name = _("我行我素"),
        .description = COMPOUND_STRING("不會被混亂或威嚇"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SUCTION_CUPS] =
    {
        .name = _("吸盤"),
        .description = COMPOUND_STRING("讓替換寶可夢的招式無效"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_INTIMIDATE] =
    {
        .name = _("威嚇"),
        .description = COMPOUND_STRING("出場時降低對手的攻擊"),
        .aiRating = 7,
    },

    [ABILITY_SHADOW_TAG] =
    {
        .name = _("踩影"),
        .description = COMPOUND_STRING("使對手無法逃走或替換"),
        .aiRating = 10,
    },

    [ABILITY_ROUGH_SKIN] =
    {
        .name = _("粗糙皮膚"),
        .description = COMPOUND_STRING("受到攻擊時弄傷接觸的對手"),
        .aiRating = 6,
    },

    [ABILITY_WONDER_GUARD] =
    {
        .name = _("神奇守護"),
        .description = COMPOUND_STRING("只有效果絕佳招式才能擊中"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_LEVITATE] =
    {
        .name = _("飄浮"),
        .description = COMPOUND_STRING("不會受地面屬性招式攻擊"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EFFECT_SPORE] =
    {
        .name = _("孢子"),
        .description = COMPOUND_STRING("有時會使接觸的對手異常"),
        .aiRating = 4,
    },

    [ABILITY_SYNCHRONIZE] =
    {
        .name = _("同步"),
        .description = COMPOUND_STRING("將自己異常狀態傳染給對手"),
        .aiRating = 4,
    },

    [ABILITY_CLEAR_BODY] =
    {
        .name = _("恆淨之軀"),
        .description = COMPOUND_STRING("不會因為對手而被降低能力"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_NATURAL_CURE] =
    {
        .name = _("自然回覆"),
        .description = COMPOUND_STRING("被換下後治癒異常狀態"),
        .aiRating = 7,
    },

    [ABILITY_LIGHTNING_ROD] =
    {
        .name = _("避雷針"),
        .description = COMPOUND_STRING("吸引免疫電招式並提高特攻"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_SERENE_GRACE] =
    {
        .name = _("天恩"),
        .description = COMPOUND_STRING("招式的追加效果容易出現"),
        .aiRating = 8,
    },

    [ABILITY_SWIFT_SWIM] =
    {
        .name = _("悠遊自如"),
        .description = COMPOUND_STRING("下雨天氣時，速度會提高"),
        .aiRating = 6,
    },

    [ABILITY_CHLOROPHYLL] =
    {
        .name = _("葉綠素"),
        .description = COMPOUND_STRING("晴天時，速度會提高"),
        .aiRating = 6,
    },

    [ABILITY_ILLUMINATE] =
    {
        .name = _("發光"),
        .description =
        #if B_ILLUMINATE_EFFECT >= GEN_9
            COMPOUND_STRING("命中率不會被降低"),
        #else
            COMPOUND_STRING("容易遇到野生寶可夢"),
        #endif
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_TRACE] =
    {
        .name = _("複製"),
        .description = COMPOUND_STRING("出場時，複製對手的特性"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE, //B_UPDATED_ABILITY_DATA >= GEN_4
    },

    [ABILITY_HUGE_POWER] =
    {
        .name = _("大力士"),
        .description = COMPOUND_STRING("物理攻擊的威力會變為2倍"),
        .aiRating = 10,
    },

    [ABILITY_POISON_POINT] =
    {
        .name = _("毒刺"),
        .description = COMPOUND_STRING("有時會讓接觸到的對手中毒"),
        .aiRating = 4,
    },

    [ABILITY_INNER_FOCUS] =
    {
        .name = _("精神力"),
        .description = COMPOUND_STRING("不會畏縮或被威嚇影響"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MAGMA_ARMOR] =
    {
        .name = _("熔岩鎧甲"),
        .description = COMPOUND_STRING("不會變為冰凍狀態"),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_WATER_VEIL] =
    {
        .name = _("水幕"),
        .description = COMPOUND_STRING("不會變為灼傷狀態"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_MAGNET_PULL] =
    {
        .name = _("磁力"),
        .description = COMPOUND_STRING("使鋼屬性寶可夢無法逃走"),
        .aiRating = 9,
    },

    [ABILITY_SOUNDPROOF] =
    {
        .name = _("隔音"),
        .description = COMPOUND_STRING("不受到聲音招式的影響"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_RAIN_DISH] =
    {
        .name = _("雨盤"),
        .description = COMPOUND_STRING("下雨天氣時，緩緩回覆HP"),
        .aiRating = 3,
    },

    [ABILITY_SAND_STREAM] =
    {
        .name = _("揚沙"),
        .description = COMPOUND_STRING("出場時，會把天氣變為沙暴"),
        .aiRating = 9,
    },

    [ABILITY_PRESSURE] =
    {
        .name = _("壓迫感"),
        .description = COMPOUND_STRING("減少對手使用招式的PP"),
        .aiRating = 5,
    },

    [ABILITY_THICK_FAT] =
    {
        .name = _("厚脂肪"),
        .description = COMPOUND_STRING("使火冰屬性的招式傷害減半"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_EARLY_BIRD] =
    {
        .name = _("早起"),
        .description = COMPOUND_STRING("睡眠時會提早醒來"),
        .aiRating = 4,
    },

    [ABILITY_FLAME_BODY] =
    {
        .name = _("火焰之軀"),
        .description = COMPOUND_STRING("有時會讓接觸的對手灼傷"),
        .aiRating = 4,
    },

    [ABILITY_RUN_AWAY] =
    {
        .name = _("逃跑"),
        .description = COMPOUND_STRING("野生寶可夢面前一定能逃走"),
        .aiRating = 0,
    },

    [ABILITY_KEEN_EYE] =
    {
        .name = _("銳利目光"),
        .description = COMPOUND_STRING("命中率不會被降低"),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_HYPER_CUTTER] =
    {
        .name = _("怪力鉗"),
        .description = COMPOUND_STRING("不會被對手降低攻擊"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PICKUP] =
    {
        .name = _("撿拾"),
        .description = COMPOUND_STRING("有時會撿來對手用過的道具"),
        .aiRating = 1,
    },

    [ABILITY_TRUANT] =
    {
        .name = _("懶惰"),
        .description = COMPOUND_STRING("每隔一回合就會休息"),
        .aiRating = -2,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_HUSTLE] =
    {
        .name = _("活力"),
        .description = COMPOUND_STRING("攻擊變高，但命中率會降低"),
        .aiRating = 7,
    },

    [ABILITY_CUTE_CHARM] =
    {
        .name = _("迷人之軀"),
        .description = COMPOUND_STRING("有時會讓接觸到的對手著迷"),
        .aiRating = 2,
    },

    [ABILITY_PLUS] =
    {
        .name = _("正電"),
        .description = COMPOUND_STRING("場上有同類特性會提高特攻"),
        .aiRating = 0,
    },

    [ABILITY_MINUS] =
    {
        .name = _("負電"),
        .description = COMPOUND_STRING("場上有同類特性會提高特攻"),
        .aiRating = 0,
    },

    [ABILITY_FORECAST] =
    {
        .name = _("陰晴不定"),
        .description = COMPOUND_STRING("受天氣影響改變形態"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeTraced = B_UPDATED_ABILITY_DATA >= GEN_4,
        .failsOnImposter = B_UPDATED_ABILITY_DATA >= GEN_5,
    },

    [ABILITY_STICKY_HOLD] =
    {
        .name = _("黏著"),
        .description = COMPOUND_STRING("道具不會被對手奪走"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_SHED_SKIN] =
    {
        .name = _("蛻皮"),
        .description = COMPOUND_STRING("有時會治癒異常狀態"),
        .aiRating = 7,
    },

    [ABILITY_GUTS] =
    {
        .name = _("毅力"),
        .description = COMPOUND_STRING("異常狀態時攻擊會提高"),
        .aiRating = 6,
    },

    [ABILITY_MARVEL_SCALE] =
    {
        .name = _("神奇鱗片"),
        .description = COMPOUND_STRING("異常狀態時防禦會提高"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_LIQUID_OOZE] =
    {
        .name = _("汙泥漿"),
        .description = COMPOUND_STRING("吸收汙泥的對手會減少HP"),
        .aiRating = 3,
    },

    [ABILITY_OVERGROW] =
    {
        .name = _("茂盛"),
        .description = COMPOUND_STRING("HP低時強化草屬性招式"),
        .aiRating = 5,
    },

    [ABILITY_BLAZE] =
    {
        .name = _("猛火"),
        .description = COMPOUND_STRING("HP低時強化火屬性招式"),
        .aiRating = 5,
    },

    [ABILITY_TORRENT] =
    {
        .name = _("激流"),
        .description = COMPOUND_STRING("HP低時強化水屬性招式"),
        .aiRating = 5,
    },

    [ABILITY_SWARM] =
    {
        .name = _("蟲之預感"),
        .description = COMPOUND_STRING("HP低時強化蟲屬性招式"),
        .aiRating = 5,
    },

    [ABILITY_ROCK_HEAD] =
    {
        .name = _("堅硬腦袋"),
        .description = COMPOUND_STRING("不會受反作用力減少HP"),
        .aiRating = 5,
    },

    [ABILITY_DROUGHT] =
    {
        .name = _("日照"),
        .description = COMPOUND_STRING("出場時，會將天氣變為晴朗"),
        .aiRating = 9,
    },

    [ABILITY_ARENA_TRAP] =
    {
        .name = _("沙穴"),
        .description = COMPOUND_STRING("在戰鬥中讓對手無法逃走"),
        .aiRating = 9,
    },

    [ABILITY_VITAL_SPIRIT] =
    {
        .name = _("幹勁"),
        .description = COMPOUND_STRING("不會變為睡眠狀態"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_WHITE_SMOKE] =
    {
        .name = _("白色煙霧"),
        .description = COMPOUND_STRING("不會被對手降低能力"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_PURE_POWER] =
    {
        .name = _("瑜伽之力"),
        .description = COMPOUND_STRING("物理攻擊的威力會變為2倍"),
        .aiRating = 10,
    },

    [ABILITY_SHELL_ARMOR] =
    {
        .name = _("硬殼盔甲"),
        .description = COMPOUND_STRING("對手的攻擊不會擊中要害"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_AIR_LOCK] =
    {
        .name = _("氣閘"),
        .description = COMPOUND_STRING("所有天氣的影響都會消失"),
        .aiRating = 5,
    },

    [ABILITY_TANGLED_FEET] =
    {
        .name = _("蹣跚"),
        .description = COMPOUND_STRING("在混亂狀態時閃避率會提高"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MOTOR_DRIVE] =
    {
        .name = _("電氣引擎"),
        .description = COMPOUND_STRING("免疫電屬性攻擊並提高速度"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_RIVALRY] =
    {
        .name = _("鬥爭心"),
        .description = COMPOUND_STRING("對同性別對手變強反之變弱"),
        .aiRating = 1,
    },

    [ABILITY_STEADFAST] =
    {
        .name = _("不屈之心"),
        .description = COMPOUND_STRING("每次畏縮時速度會提高"),
        .aiRating = 2,
    },

    [ABILITY_SNOW_CLOAK] =
    {
        .name = _("雪隱"),
        .description = COMPOUND_STRING("下雪天氣時，閃避率會提高"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_GLUTTONY] =
    {
        .name = _("貪吃鬼"),
        .description = COMPOUND_STRING("會在一半HP時提前吃樹果"),
        .aiRating = 3,
    },

    [ABILITY_ANGER_POINT] =
    {
        .name = _("憤怒穴位"),
        .description = COMPOUND_STRING("要害被擊中時攻擊變為最大"),
        .aiRating = 4,
    },

    [ABILITY_UNBURDEN] =
    {
        .name = _("輕裝"),
        .description = COMPOUND_STRING("失去道具時速度會提高"),
        .aiRating = 7,
    },

    [ABILITY_HEATPROOF] =
    {
        .name = _("耐熱"),
        .description = COMPOUND_STRING("受火屬性招式的傷害減半"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SIMPLE] =
    {
        .name = _("單純"),
        .description = COMPOUND_STRING("能力變化會變為平時的2倍"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_DRY_SKIN] =
    {
        .name = _("乾燥皮膚"),
        .description = COMPOUND_STRING("雨天回覆HP，晴天減少"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_DOWNLOAD] =
    {
        .name = _("下載"),
        .description = COMPOUND_STRING("根據情況提升攻擊或特攻"),
        .aiRating = 7,
    },

    [ABILITY_IRON_FIST] =
    {
        .name = _("鐵拳"),
        .description = COMPOUND_STRING("使用拳類招式的威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_POISON_HEAL] =
    {
        .name = _("毒療"),
        .description = COMPOUND_STRING("中毒時反而會回覆HP"),
        .aiRating = 8,
    },

    [ABILITY_ADAPTABILITY] =
    {
        .name = _("適應力"),
        .description = COMPOUND_STRING("強化自身同屬性的招式"),
        .aiRating = 8,
    },

    [ABILITY_SKILL_LINK] =
    {
        .name = _("連續攻擊"),
        .description = COMPOUND_STRING("連續招式總能使出最高次數"),
        .aiRating = 7,
    },

    [ABILITY_HYDRATION] =
    {
        .name = _("溼潤之軀"),
        .description = COMPOUND_STRING("下雨天氣時治癒異常狀態"),
        .aiRating = 4,
    },

    [ABILITY_SOLAR_POWER] =
    {
        .name = _("太陽之力"),
        .description = COMPOUND_STRING("晴天時減少HP提高特攻"),
        .aiRating = 3,
    },

    [ABILITY_QUICK_FEET] =
    {
        .name = _("飛毛腿"),
        .description = COMPOUND_STRING("變為異常狀態時速度會提高"),
        .aiRating = 5,
    },

    [ABILITY_NORMALIZE] =
    {
        .name = _("一般皮膚"),
        .description = COMPOUND_STRING("招式變為一般屬性並強化"),
        .aiRating = -1,
    },

    [ABILITY_SNIPER] =
    {
        .name = _("狙擊手"),
        .description = COMPOUND_STRING("擊中要害時，威力提升"),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_GUARD] =
    {
        .name = _("魔法防守"),
        .description = COMPOUND_STRING("不會受到攻擊以外的傷害"),
        .aiRating = 9,
    },

    [ABILITY_NO_GUARD] =
    {
        .name = _("無防守"),
        .description = COMPOUND_STRING("雙方的招式都必定會擊中"),
        .aiRating = 8,
    },

    [ABILITY_STALL] =
    {
        .name = _("慢出"),
        .description = COMPOUND_STRING("使出招式的順序必定為最後"),
        .aiRating = -1,
    },

    [ABILITY_TECHNICIAN] =
    {
        .name = _("技術高手"),
        .description = COMPOUND_STRING("強化低威力的招式"),
        .aiRating = 8,
    },

    [ABILITY_LEAF_GUARD] =
    {
        .name = _("葉子防守"),
        .description = COMPOUND_STRING("晴天時不會變為異常狀態"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_KLUTZ] =
    {
        .name = _("笨拙"),
        .description = COMPOUND_STRING("無法使用持有的道具"),
        .aiRating = -1,
    },

    [ABILITY_MOLD_BREAKER] =
    {
        .name = _("破格"),
        .description = COMPOUND_STRING("使用招式不受對手特性影響"),
        .aiRating = 7,
    },

    [ABILITY_SUPER_LUCK] =
    {
        .name = _("超幸運"),
        .description = COMPOUND_STRING("攻擊容易擊中對手的要害"),
        .aiRating = 3,
    },

    [ABILITY_AFTERMATH] =
    {
        .name = _("引爆"),
        .description = COMPOUND_STRING("昏厥時傷害接觸的對手"),
        .aiRating = 5,
    },

    [ABILITY_ANTICIPATION] =
    {
        .name = _("危險預知"),
        .description = COMPOUND_STRING("可以察覺到對手的危險招式"),
        .aiRating = 2,
    },

    [ABILITY_FOREWARN] =
    {
        .name = _("預知夢"),
        .description = COMPOUND_STRING("出場時，讀取1個對手的招式"),
        .aiRating = 2,
    },

    [ABILITY_UNAWARE] =
    {
        .name = _("純樸"),
        .description = COMPOUND_STRING("可無視對手能力變化攻擊"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_TINTED_LENS] =
    {
        .name = _("有色眼鏡"),
        .description = COMPOUND_STRING("提升效果不好的招式威力"),
        .aiRating = 7,
    },

    [ABILITY_FILTER] =
    {
        .name = _("過濾"),
        .description = COMPOUND_STRING("減輕效果絕佳的攻擊傷害"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SLOW_START] =
    {
        .name = _("慢啟動"),
        .description = COMPOUND_STRING("在5回合內攻擊和速度減半"),
        .aiRating = -2,
    },

    [ABILITY_SCRAPPY] =
    {
        .name = _("膽量"),
        .description = COMPOUND_STRING("招式可擊中幽靈並無視威嚇"),
        .aiRating = 6,
    },

    [ABILITY_STORM_DRAIN] =
    {
        .name = _("引水"),
        .description = COMPOUND_STRING("吸引免疫水招式並提高特攻"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_ICE_BODY] =
    {
        .name = _("冰凍之軀"),
        .description = COMPOUND_STRING("下雪天氣時會緩緩回覆HP"),
        .aiRating = 3,
    },

    [ABILITY_SOLID_ROCK] =
    {
        .name = _("堅硬岩石"),
        .description = COMPOUND_STRING("減輕效果絕佳的攻擊傷害"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_SNOW_WARNING] =
    {
        .name = _("降雪"),
        .description = COMPOUND_STRING("出場時會將天氣變為下雪"),
        .aiRating = 8,
    },

    [ABILITY_HONEY_GATHER] =
    {
        .name = _("採蜜"),
        .description = COMPOUND_STRING("戰鬥結束時有時撿來甜甜蜜"),
        .aiRating = 0,
    },

    [ABILITY_FRISK] =
    {
        .name = _("察覺"),
        .description = COMPOUND_STRING("出場時，可察覺對手持有物"),
        .aiRating = 3,
    },

    [ABILITY_RECKLESS] =
    {
        .name = _("捨身"),
        .description = COMPOUND_STRING("強化有反作用力傷害的招式"),
        .aiRating = 6,
    },

    [ABILITY_MULTITYPE] =
    {
        .name = _("多屬性"),
        .description = COMPOUND_STRING("屬性會根據持有的石板改變"),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = B_UPDATED_ABILITY_DATA >= GEN_5,
    },

    [ABILITY_FLOWER_GIFT] =
    {
        .name = _("花之禮"),
        .description = COMPOUND_STRING("晴天時提升我方攻擊和特防"),
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeTraced = B_UPDATED_ABILITY_DATA >= GEN_5,
        .breakable = TRUE,
    },

    [ABILITY_BAD_DREAMS] =
    {
        .name = _("夢魘"),
        .description = COMPOUND_STRING("給予睡眠狀態的對手傷害"),
        .aiRating = 4,
    },

    [ABILITY_PICKPOCKET] =
    {
        .name = _("順手牽羊"),
        .description = COMPOUND_STRING("盜取接觸到的對手的道具"),
        .aiRating = 3,
    },

    [ABILITY_SHEER_FORCE] =
    {
        .name = _("強行"),
        .description = COMPOUND_STRING("消除追加效果以強化招式"),
        .aiRating = 8,
    },

    [ABILITY_CONTRARY] =
    {
        .name = _("唱反調"),
        .description = COMPOUND_STRING("能力的升降變化發生逆轉"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_UNNERVE] =
    {
        .name = _("緊張感"),
        .description = COMPOUND_STRING("讓對手緊張得無法食用樹果"),
        .aiRating = 3,
    },

    [ABILITY_DEFIANT] =
    {
        .name = _("不服輸"),
        .description = COMPOUND_STRING("被降低能力時大幅提高攻擊"),
        .aiRating = 5,
    },

    [ABILITY_DEFEATIST] =
    {
        .name = _("軟弱"),
        .description = COMPOUND_STRING("HP減半時攻擊特攻會減半"),
        .aiRating = -1,
    },

    [ABILITY_CURSED_BODY] =
    {
        .name = _("詛咒之軀"),
        .description = COMPOUND_STRING("受擊時有時會使招式定身法"),
        .aiRating = 4,
    },

    [ABILITY_HEALER] =
    {
        .name = _("治癒之心"),
        .description = COMPOUND_STRING("有時會治癒異常狀態的同伴"),
        .aiRating = 0,
    },

    [ABILITY_FRIEND_GUARD] =
    {
        .name = _("友情防守"),
        .description = COMPOUND_STRING("可以減少我方的傷害"),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_WEAK_ARMOR] =
    {
        .name = _("碎裂鎧甲"),
        .description = COMPOUND_STRING("受物理攻擊降防禦提高速度"),
        .aiRating = 2,
    },

    [ABILITY_HEAVY_METAL] =
    {
        .name = _("重金屬"),
        .description = COMPOUND_STRING("自身的重量會變為2倍"),
        .aiRating = -1,
        .breakable = TRUE,
    },

    [ABILITY_LIGHT_METAL] =
    {
        .name = _("輕金屬"),
        .description = COMPOUND_STRING("自身的重量會減半"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_MULTISCALE] =
    {
        .name = _("多重鱗片"),
        .description = COMPOUND_STRING("HP全滿時減輕受到的傷害"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_TOXIC_BOOST] =
    {
        .name = _("中毒激升"),
        .description = COMPOUND_STRING("中毒時提高物理招式的威力"),
        .aiRating = 6,
    },

    [ABILITY_FLARE_BOOST] =
    {
        .name = _("受熱激升"),
        .description = COMPOUND_STRING("灼傷時提高特殊招式的威力"),
        .aiRating = 5,
    },

    [ABILITY_HARVEST] =
    {
        .name = _("收穫"),
        .description = COMPOUND_STRING("可多次生成被使用掉的樹果"),
        .aiRating = 5,
    },

    [ABILITY_TELEPATHY] =
    {
        .name = _("心靈感應"),
        .description = COMPOUND_STRING("閃避己方的招式傷害"),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_MOODY] =
    {
        .name = _("心情不定"),
        .description = COMPOUND_STRING("每回合某能力提高，某項降低"),
        .aiRating = 10,
    },

    [ABILITY_OVERCOAT] =
    {
        .name = _("防塵"),
        .description = COMPOUND_STRING("無視沙暴與粉末或孢子招式"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_POISON_TOUCH] =
    {
        .name = _("毒手"),
        .description = COMPOUND_STRING("接觸時可能會使對手中毒"),
        .aiRating = 4,
    },

    [ABILITY_REGENERATOR] =
    {
        .name = _("再生力"),
        .description = COMPOUND_STRING("換下後HP會少量回復"),
        .aiRating = 8,
    },

    [ABILITY_BIG_PECKS] =
    {
        .name = _("健壯胸肌"),
        .description = COMPOUND_STRING("不會受到防禦降低的效果"),
        .aiRating = 1,
        .breakable = TRUE,
    },

    [ABILITY_SAND_RUSH] =
    {
        .name = _("撥沙"),
        .description = COMPOUND_STRING("沙暴天氣時，速度會提高"),
        .aiRating = 6,
    },

    [ABILITY_WONDER_SKIN] =
    {
        .name = _("奇蹟皮膚"),
        .description = COMPOUND_STRING("不易受到變化招式攻擊"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANALYTIC] =
    {
        .name = _("分析"),
        .description = COMPOUND_STRING("在最後使出招式時威力提高"),
        .aiRating = 5,
    },

    [ABILITY_ILLUSION] =
    {
        .name = _("幻覺"),
        .description = COMPOUND_STRING("幻化成同行寶可夢迷惑對手"),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_IMPOSTER] =
    {
        .name = _("變身者"),
        .description = COMPOUND_STRING("變身為當前面對的寶可夢"),
        .aiRating = 9,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_INFILTRATOR] =
    {
        .name = _("穿透"),
        .description = COMPOUND_STRING("能穿透壁障或替身進行攻擊"),
        .aiRating = 6,
    },

    [ABILITY_MUMMY] =
    {
        .name = _("木乃伊"),
        .description = COMPOUND_STRING("被接觸後將對手變為木乃伊"),
        .aiRating = 5,
    },

    [ABILITY_MOXIE] =
    {
        .name = _("自信過度"),
        .description = COMPOUND_STRING("打倒對手時攻擊會提高"),
        .aiRating = 7,
    },

    [ABILITY_JUSTIFIED] =
    {
        .name = _("正義之心"),
        .description = COMPOUND_STRING("受惡屬性攻擊時提高攻擊"),
        .aiRating = 4,
    },

    [ABILITY_RATTLED] =
    {
        .name = _("膽怯"),
        .description = COMPOUND_STRING("受惡鬼蟲攻擊威嚇提高速度"),
        .aiRating = 3,
    },

    [ABILITY_MAGIC_BOUNCE] =
    {
        .name = _("魔法鏡"),
        .description = COMPOUND_STRING("反彈對手使出的變化招式"),
        .aiRating = 9,
        .breakable = TRUE,
    },

    [ABILITY_SAP_SIPPER] =
    {
        .name = _("食草"),
        .description = COMPOUND_STRING("免疫草屬性攻擊並提高攻擊"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_PRANKSTER] =
    {
        .name = _("惡作劇之心"),
        .description = COMPOUND_STRING("可以率先使出變化招式"),
        .aiRating = 8,
    },

    [ABILITY_SAND_FORCE] =
    {
        .name = _("沙之力"),
        .description = COMPOUND_STRING("沙暴時，強化巖地鋼屬性招式"),
        .aiRating = 4,
    },

    [ABILITY_IRON_BARBS] =
    {
        .name = _("鐵刺"),
        .description = COMPOUND_STRING("用鐵刺給予接觸的對手傷害"),
        .aiRating = 6,
    },

    [ABILITY_ZEN_MODE] =
    {
        .name = _("達摩模式"),
        .description = COMPOUND_STRING("HP一半以下時改變樣子"),
        .aiRating = -1,
        .cantBeCopied = TRUE,
        .cantBeSwapped = B_UPDATED_ABILITY_DATA >= GEN_7,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = B_UPDATED_ABILITY_DATA >= GEN_7,
        .cantBeOverwritten = B_UPDATED_ABILITY_DATA >= GEN_7,
        .failsOnImposter = TRUE,
    },

    [ABILITY_VICTORY_STAR] =
    {
        .name = _("勝利之星"),
        .description = COMPOUND_STRING("自己和同伴的命中率會提高"),
        .aiRating = 6,
    },

    [ABILITY_TURBOBLAZE] =
    {
        .name = _("渦輪火焰"),
        .description = COMPOUND_STRING("使用招式不受對手特性影響"),
        .aiRating = 7,
    },

    [ABILITY_TERAVOLT] =
    {
        .name = _("兆級電壓"),
        .description = COMPOUND_STRING("使用招式不受對手特性影響"),
        .aiRating = 7,
    },

    [ABILITY_AROMA_VEIL] =
    {
        .name = _("芳香幕"),
        .description = COMPOUND_STRING("防守向己方發出的心靈攻擊"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_FLOWER_VEIL] =
    {
        .name = _("花幕"),
        .description = COMPOUND_STRING("守護己方草寶可夢能力狀態"),
        .aiRating = 0,
        .breakable = TRUE,
    },

    [ABILITY_CHEEK_POUCH] =
    {
        .name = _("頰囊"),
        .description = COMPOUND_STRING("食用任意樹果HP都會回覆"),
        .aiRating = 4,
    },

    [ABILITY_PROTEAN] =
    {
        .name = _("變幻自如"),
        .description = COMPOUND_STRING("一次性變為使出招式的屬性"),
        .aiRating = 8,
    },

    [ABILITY_FUR_COAT] =
    {
        .name = _("毛皮大衣"),
        .description = COMPOUND_STRING("受物理招式的傷害會減半"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MAGICIAN] =
    {
        .name = _("魔術師"),
        .description = COMPOUND_STRING("奪走被自己擊中對手的道具"),
        .aiRating = 3,
    },

    [ABILITY_BULLETPROOF] =
    {
        .name = _("防彈"),
        .description = COMPOUND_STRING("防守球和彈類招式"),
        .breakable = TRUE,
        .aiRating = 7,
    },

    [ABILITY_COMPETITIVE] =
    {
        .name = _("好勝"),
        .description = COMPOUND_STRING("被降低能力時大幅提高特攻"),
        .aiRating = 5,
    },

    [ABILITY_STRONG_JAW] =
    {
        .name = _("強壯之顎"),
        .description = COMPOUND_STRING("啃咬類招式的威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_REFRIGERATE] =
    {
        .name = _("冰凍皮膚"),
        .description = COMPOUND_STRING("一般招式變為冰屬性並強化"),
        .aiRating = 8,
    },

    [ABILITY_SWEET_VEIL] =
    {
        .name = _("甜幕"),
        .description = COMPOUND_STRING("己方寶可夢不會睡眠"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_STANCE_CHANGE] =
    {
        .name = _("戰鬥切換"),
        .description = COMPOUND_STRING("根據招式切換刀劍盾牌形態"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_GALE_WINGS] =
    {
        .name = _("疾風之翼"),
        .description = COMPOUND_STRING("滿HP時能先使出飛行招式"),
        .aiRating = 6,
    },

    [ABILITY_MEGA_LAUNCHER] =
    {
        .name = _("超級發射器"),
        .description = COMPOUND_STRING("強化波動和波導類招式"),
        .aiRating = 7,
    },

    [ABILITY_GRASS_PELT] =
    {
        .name = _("草之毛皮"),
        .description = COMPOUND_STRING("青草場地時，防禦會提高"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SYMBIOSIS] =
    {
        .name = _("共生"),
        .description = COMPOUND_STRING("會把道具傳遞給同伴"),
        .aiRating = 0,
    },

    [ABILITY_TOUGH_CLAWS] =
    {
        .name = _("硬爪"),
        .description = COMPOUND_STRING("接觸類招式威力會提高"),
        .aiRating = 7,
    },

    [ABILITY_PIXILATE] =
    {
        .name = _("妖精皮膚"),
        .description = COMPOUND_STRING("一般招式變妖精屬性並強化"),
        .aiRating = 8,
    },

    [ABILITY_GOOEY] =
    {
        .name = _("黏滑"),
        .description = COMPOUND_STRING("降低接觸自己的對手的速度"),
        .aiRating = 5,
    },

    [ABILITY_AERILATE] =
    {
        .name = _("飛行皮膚"),
        .description = COMPOUND_STRING("一般招式變飛行屬性並強化"),
        .aiRating = 8,
    },

    [ABILITY_PARENTAL_BOND] =
    {
        .name = _("親子愛"),
        .description = COMPOUND_STRING("親子倆可以合計攻擊2次"),
        .aiRating = 10,
    },

    [ABILITY_DARK_AURA] =
    {
        .name = _("暗黑氣場"),
        .description = COMPOUND_STRING("全體的惡屬性招式變強"),
        .aiRating = 6,
        .breakable = B_UPDATED_ABILITY_DATA < GEN_8,
    },

    [ABILITY_FAIRY_AURA] =
    {
        .name = _("妖精氣場"),
        .description = COMPOUND_STRING("全體的妖精屬性招式變強"),
        .aiRating = 6,
        .breakable = B_UPDATED_ABILITY_DATA < GEN_8,
    },

    [ABILITY_AURA_BREAK] =
    {
        .name = _("氣場破壞"),
        .description = COMPOUND_STRING("讓氣場的效果發生逆轉"),
        .aiRating = 3,
        .breakable = TRUE,
    },

    [ABILITY_PRIMORDIAL_SEA] =
    {
        .name = _("始源之海"),
        .description = COMPOUND_STRING("變為不受火屬性攻擊的天氣"),
        .aiRating = 10,
    },

    [ABILITY_DESOLATE_LAND] =
    {
        .name = _("終結之地"),
        .description = COMPOUND_STRING("變為不受水屬性攻擊的天氣"),
        .aiRating = 10,
    },

    [ABILITY_DELTA_STREAM] =
    {
        .name = _("德爾塔氣流"),
        .description = COMPOUND_STRING("變為飛行弱點消失的天氣"),
        .aiRating = 10,
    },

    [ABILITY_STAMINA] =
    {
        .name = _("持久力"),
        .description = COMPOUND_STRING("受到攻擊時，防禦會提高"),
        .aiRating = 6,
    },

    [ABILITY_WIMP_OUT] =
    {
        .name = _("躍躍欲逃"),
        .description = COMPOUND_STRING("HP變為一半時會慌張逃走"),
        .aiRating = 3,
    },

    [ABILITY_EMERGENCY_EXIT] =
    {
        .name = _("危險迴避"),
        .description = COMPOUND_STRING("HP變為一半時會迴避危險"),
        .aiRating = 3,
    },

    [ABILITY_WATER_COMPACTION] =
    {
        .name = _("遇水凝固"),
        .description = COMPOUND_STRING("受水招式攻擊大幅提高防禦"),
        .aiRating = 4,
    },

    [ABILITY_MERCILESS] =
    {
        .name = _("不仁不義"),
        .description = COMPOUND_STRING("攻擊中毒對手必定擊中要害"),
        .aiRating = 4,
    },

    [ABILITY_SHIELDS_DOWN] =
    {
        .name = _("界限盾殼"),
        .description = COMPOUND_STRING("HP變為一半時更有攻擊性"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_STAKEOUT] =
    {
        .name = _("蹲守"),
        .description = COMPOUND_STRING("對替換出場的對手加倍傷害"),
        .aiRating = 6,
    },

    [ABILITY_WATER_BUBBLE] =
    {
        .name = _("水泡"),
        .description = COMPOUND_STRING("降低火招式傷害且不會灼傷"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_STEELWORKER] =
    {
        .name = _("鋼能力者"),
        .description = COMPOUND_STRING("鋼屬性的招式威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_BERSERK] =
    {
        .name = _("怒火沖天"),
        .description = COMPOUND_STRING("受擊HP變一半時提高特攻"),
        .aiRating = 5,
    },

    [ABILITY_SLUSH_RUSH] =
    {
        .name = _("撥雪"),
        .description = COMPOUND_STRING("下雪天氣時，速度會提高"),
        .aiRating = 5,
    },

    [ABILITY_LONG_REACH] =
    {
        .name = _("遠隔"),
        .description = COMPOUND_STRING("可以不接觸對手使出招式"),
        .aiRating = 3,
    },

    [ABILITY_LIQUID_VOICE] =
    {
        .name = _("溼潤之聲"),
        .description = COMPOUND_STRING("所有聲音招式都變為水屬性"),
        .aiRating = 5,
    },

    [ABILITY_TRIAGE] =
    {
        .name = _("先行治療"),
        .description = COMPOUND_STRING("可以率先使出回覆招式"),
        .aiRating = 7,
    },

    [ABILITY_GALVANIZE] =
    {
        .name = _("電氣皮膚"),
        .description = COMPOUND_STRING("一般招式變為電屬性並強化"),
        .aiRating = 8,
    },

    [ABILITY_SURGE_SURFER] =
    {
        .name = _("衝浪之尾"),
        .description = COMPOUND_STRING("電氣場地時速度會變為2倍"),
        .aiRating = 4,
    },

    [ABILITY_SCHOOLING] =
    {
        .name = _("魚群"),
        .description = COMPOUND_STRING("HP多則聚眾變強少則分散"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_DISGUISE] =
    {
        .name = _("畫皮"),
        .description = COMPOUND_STRING("通過畫皮防住1次攻擊"),
        .aiRating = 8,
        .breakable = TRUE,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_BATTLE_BOND] =
    {
        .name = _("牽絆變身"),
        .description = COMPOUND_STRING("打倒對手時提高能力"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_POWER_CONSTRUCT] =
    {
        .name = _("群聚變形"),
        .description = COMPOUND_STRING("HP一半時變成完全體形態"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_CORROSION] =
    {
        .name = _("腐蝕"),
        .description = COMPOUND_STRING("可使鋼毒屬性的寶可夢中毒"),
        .aiRating = 5,
    },

    [ABILITY_COMATOSE] =
    {
        .name = _("絕對睡眠"),
        .description = COMPOUND_STRING("在半夢半醒的狀態下攻擊"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_QUEENLY_MAJESTY] =
    {
        .name = _("女王的威嚴"),
        .description = COMPOUND_STRING("使對手無法使出先制招式"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_INNARDS_OUT] =
    {
        .name = _("飛出的內在物"),
        .description = COMPOUND_STRING("被擊倒時造成剩餘HP傷害"),
        .aiRating = 5,
    },

    [ABILITY_DANCER] =
    {
        .name = _("舞者"),
        .description = COMPOUND_STRING("跟隨著其他舞蹈使出舞蹈"),
        .aiRating = 5,
    },

    [ABILITY_BATTERY] =
    {
        .name = _("蓄電池"),
        .description = COMPOUND_STRING("提高我方的特殊招式的威力"),
        .aiRating = 0,
    },

    [ABILITY_FLUFFY] =
    {
        .name = _("毛茸茸"),
        .description = COMPOUND_STRING("減輕接觸傷害，但害怕火傷害"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_DAZZLING] =
    {
        .name = _("鮮豔之軀"),
        .description = COMPOUND_STRING("使對手無法使出先制招式"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SOUL_HEART] =
    {
        .name = _("魂心"),
        .description = COMPOUND_STRING("有寶可夢昏厥時，特攻會提高"),
        .aiRating = 7,
    },

    [ABILITY_TANGLING_HAIR] =
    {
        .name = _("捲髮"),
        .description = COMPOUND_STRING("降低接觸自己的對手的速度"),
        .aiRating = 5,
    },

    [ABILITY_RECEIVER] =
    {
        .name = _("接球手"),
        .description = COMPOUND_STRING("繼承被打倒的同伴的特性"),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POWER_OF_ALCHEMY] =
    {
        .name = _("化學之力"),
        .description = COMPOUND_STRING("繼承被打倒的同伴的特性"),
        .aiRating = 0,
        .cantBeCopied = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_BEAST_BOOST] =
    {
        .name = _("異獸提升"),
        .description = COMPOUND_STRING("打倒對手時，提升最高能力"),
        .aiRating = 7,
    },

    [ABILITY_RKS_SYSTEM] =
    {
        .name = _("AR系統"),
        .description = COMPOUND_STRING("根據存儲碟改變自己屬性"),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_ELECTRIC_SURGE] =
    {
        .name = _("電氣製造者"),
        .description = COMPOUND_STRING("出場時，會佈下電氣場地"),
        .aiRating = 8,
    },

    [ABILITY_PSYCHIC_SURGE] =
    {
        .name = _("精神製造者"),
        .description = COMPOUND_STRING("出場時，會佈下精神場地"),
        .aiRating = 8,
    },

    [ABILITY_MISTY_SURGE] =
    {
        .name = _("薄霧製造者"),
        .description = COMPOUND_STRING("出場時，會佈下薄霧場地"),
        .aiRating = 8,
    },

    [ABILITY_GRASSY_SURGE] =
    {
        .name = _("青草製造者"),
        .description = COMPOUND_STRING("出場時，會佈下青草場地"),
        .aiRating = 8,
    },

    [ABILITY_FULL_METAL_BODY] =
    {
        .name = _("金屬防護"),
        .description = COMPOUND_STRING("不因對手招式特性降低能力"),
        .aiRating = 4,
    },

    [ABILITY_SHADOW_SHIELD] =
    {
        .name = _("幻影防守"),
        .description = COMPOUND_STRING("HP全滿時減少受到的傷害"),
        .aiRating = 8,
    },

    [ABILITY_PRISM_ARMOR] =
    {
        .name = _("稜鏡裝甲"),
        .description = COMPOUND_STRING("減輕所受效果絕佳的傷害"),
        .aiRating = 6,
    },

    [ABILITY_NEUROFORCE] =
    {
        .name = _("腦核之力"),
        .description = COMPOUND_STRING("增強效果絕佳招式的傷害"),
        .aiRating = 6,
    },

    [ABILITY_INTREPID_SWORD] =
    {
        .name = _("不撓之劍"),
        .description = COMPOUND_STRING("首次出場時，攻擊會提高"),
        .aiRating = 3,
    },

    [ABILITY_DAUNTLESS_SHIELD] =
    {
        .name = _("不屈之盾"),
        .description = COMPOUND_STRING("首次出場時，防禦會提高"),
        .aiRating = 3,
    },

    [ABILITY_LIBERO] =
    {
        .name = _("自由者"),
        .description = COMPOUND_STRING("一次性變為使出招式的屬性"),
    },

    [ABILITY_BALL_FETCH] =
    {
        .name = _("撿球"),
        .description = COMPOUND_STRING("拾取捕捉失敗的精靈球"),
        .aiRating = 0,
    },

    [ABILITY_COTTON_DOWN] =
    {
        .name = _("棉絮"),
        .description = COMPOUND_STRING("受攻擊降低其他寶可夢速度"),
        .aiRating = 3,
    },

    [ABILITY_PROPELLER_TAIL] =
    {
        .name = _("螺旋尾鰭"),
        .description = COMPOUND_STRING("招式不被對手特性招式吸引"),
        .aiRating = 2,
    },

    [ABILITY_MIRROR_ARMOR] =
    {
        .name = _("鏡甲"),
        .description = COMPOUND_STRING("反彈自己受到的能力降低"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_GULP_MISSILE] =
    {
        .name = _("一口導彈"),
        .description = COMPOUND_STRING("衝浪潛水時會吐出獵物攻擊"),
        .aiRating = 3,
        .cantBeSwapped = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeCopied = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeTraced = B_UPDATED_ABILITY_DATA < GEN_9,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_STALWART] =
    {
        .name = _("堅毅"),
        .description = COMPOUND_STRING("招式不被對手特性招式吸引"),
        .aiRating = 2,
    },

    [ABILITY_STEAM_ENGINE] =
    {
        .name = _("蒸汽機"),
        .description = COMPOUND_STRING("受水火攻擊時速度巨幅提高"),
        .aiRating = 3,
    },

    [ABILITY_PUNK_ROCK] =
    {
        .name = _("龐克搖滾"),
        .description = COMPOUND_STRING("強化聲音招式並減輕其影響"),
        .aiRating = 2,
        .breakable = TRUE,
    },

    [ABILITY_SAND_SPIT] =
    {
        .name = _("吐沙"),
        .description = COMPOUND_STRING("受到攻擊時，會颳起沙暴"),
        .aiRating = 5,
    },

    [ABILITY_ICE_SCALES] =
    {
        .name = _("冰鱗粉"),
        .description = COMPOUND_STRING("受到的特殊攻擊傷害會減半"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_RIPEN] =
    {
        .name = _("熟成"),
        .description = COMPOUND_STRING("使樹果成熟，效果變為2倍"),
        .aiRating = 4,
    },

    [ABILITY_ICE_FACE] =
    {
        .name = _("結凍頭"),
        .description = COMPOUND_STRING("頭部的冰能代承受物理攻擊"),
        .aiRating = 4,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .breakable = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_POWER_SPOT] =
    {
        .name = _("能量點"),
        .description = COMPOUND_STRING("相鄰寶可夢招式威力會提升"),
        .aiRating = 2,
    },

    [ABILITY_MIMICRY] =
    {
        .name = _("擬態"),
        .description = COMPOUND_STRING("屬性會根據場地而變化"),
        .aiRating = 2,
    },

    [ABILITY_SCREEN_CLEANER] =
    {
        .name = _("除障"),
        .description = COMPOUND_STRING("出場時，消除雙方牆壁類效果"),
        .aiRating = 3,
    },

    [ABILITY_STEELY_SPIRIT] =
    {
        .name = _("鋼之意志"),
        .description = COMPOUND_STRING("我方鋼屬性攻擊威力會提高"),
        .aiRating = 2,
    },

    [ABILITY_PERISH_BODY] =
    {
        .name = _("滅亡之軀"),
        .description = COMPOUND_STRING("受接觸攻擊雙方3回合昏厥"),
        .aiRating = -1,
    },

    [ABILITY_WANDERING_SPIRIT] =
    {
        .name = _("遊魂"),
        .description = COMPOUND_STRING("與接觸攻擊的寶可夢換特性"),
        .aiRating = 2,
    },

    [ABILITY_GORILLA_TACTICS] =
    {
        .name = _("一猩一意"),
        .description = COMPOUND_STRING("攻擊提高但只能用最初招式"),
        .aiRating = 4,
    },

    [ABILITY_NEUTRALIZING_GAS] =
    {
        .name = _("化學變化氣體"),
        .description = COMPOUND_STRING("在場時全場特性消失或無效"),
        .aiRating = 5,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_PASTEL_VEIL] =
    {
        .name = _("粉彩護幕"),
        .description = COMPOUND_STRING("守護己方不會中毒"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_HUNGER_SWITCH] =
    {
        .name = _("飽了又餓"),
        .description = COMPOUND_STRING("每回合結束時交替改變樣子"),
        .aiRating = 2,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUICK_DRAW] =
    {
        .name = _("速擊"),
        .description = COMPOUND_STRING("有時能比對手先一步行動"),
        .aiRating = 4,
    },

    [ABILITY_UNSEEN_FIST] =
    {
        .name = _("無形拳"),
        .description = COMPOUND_STRING("接觸招式可以無視守護效果"),
        .aiRating = 6,
    },

    [ABILITY_CURIOUS_MEDICINE] =
    {
        .name = _("怪藥"),
        .description = COMPOUND_STRING("出場時將我方能力變化復原"),
        .aiRating = 3,
    },

    [ABILITY_TRANSISTOR] =
    {
        .name = _("電晶體"),
        .description = COMPOUND_STRING("電屬性的招式威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_DRAGONS_MAW] =
    {
        .name = _("龍顎"),
        .description = COMPOUND_STRING("龍屬性的招式威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_CHILLING_NEIGH] =
    {
        .name = _("蒼白嘶鳴"),
        .description = COMPOUND_STRING("打倒對手時會提高攻擊"),
        .aiRating = 7,
    },

    [ABILITY_GRIM_NEIGH] =
    {
        .name = _("漆黑嘶鳴"),
        .description = COMPOUND_STRING("打倒對手時會提高特攻"),
        .aiRating = 7,
    },

    [ABILITY_AS_ONE_ICE_RIDER] =
    {
        .name = _("人馬一體"),
        .description = COMPOUND_STRING("兼備緊張感和蒼白嘶鳴特性"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_AS_ONE_SHADOW_RIDER] =
    {
        .name = _("人馬一體"),
        .description = COMPOUND_STRING("兼備緊張感和漆黑嘶鳴特性"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
    },

    [ABILITY_LINGERING_AROMA] =
    {
        .name = _("甩不掉的氣味"),
        .description = COMPOUND_STRING("被接觸會沾上甩不掉的氣味"),
        .aiRating = 5,
    },

    [ABILITY_SEED_SOWER] =
    {
        .name = _("掉出種子"),
        .description = COMPOUND_STRING("受到攻擊時會生成青草場地"),
        .aiRating = 5,
    },

    [ABILITY_THERMAL_EXCHANGE] =
    {
        .name = _("熱交換"),
        .description = COMPOUND_STRING("受火攻擊提高攻擊，不會灼傷"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_ANGER_SHELL] =
    {
        .name = _("憤怒甲殼"),
        .description = COMPOUND_STRING("受擊HP變一半時變得憤怒"),
        .aiRating = 3,
    },

    [ABILITY_PURIFYING_SALT] =
    {
        .name = _("潔淨之鹽"),
        .description = COMPOUND_STRING("免疫異常，減輕幽靈傷害"),
        .aiRating = 6,
        .breakable = TRUE,
    },

    [ABILITY_WELL_BAKED_BODY] =
    {
        .name = _("焦香之軀"),
        .description = COMPOUND_STRING("免疫火招式並大幅提升防禦"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_WIND_RIDER] =
    {
        .name = _("乘風"),
        .description = COMPOUND_STRING("免疫風招式，順風時提高攻擊"),
        .aiRating = 4,
        .breakable = TRUE,
    },

    [ABILITY_GUARD_DOG] =
    {
        .name = _("看門犬"),
        .description = COMPOUND_STRING("使對方無法替換並免疫威嚇"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ROCKY_PAYLOAD] =
    {
        .name = _("搬巖"),
        .description = COMPOUND_STRING("岩石屬性的招式威力會提高"),
        .aiRating = 6,
    },

    [ABILITY_WIND_POWER] =
    {
        .name = _("風力發電"),
        .description = COMPOUND_STRING("受風招式時會變為充電狀態"),
        .aiRating = 4,
    },

    [ABILITY_ZERO_TO_HERO] =
    {
        .name = _("全能變身"),
        .description = COMPOUND_STRING("換下後會變為全能形態"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_COMMANDER] =
    {
        .name = _("發號施令"),
        .description = COMPOUND_STRING("進入吃吼霸口中發出指令"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_ELECTROMORPHOSIS] =
    {
        .name = _("電力轉換"),
        .description = COMPOUND_STRING("受到傷害時，會變為充電狀態"),
        .aiRating = 5,
    },

    [ABILITY_PROTOSYNTHESIS] =
    {
        .name = _("古代活性"),
        .description = COMPOUND_STRING("晴天時提升最高能力"),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_QUARK_DRIVE] =
    {
        .name = _("夸克充能"),
        .description = COMPOUND_STRING("電氣場地上提升最高能力"),
        .aiRating = 7,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_GOOD_AS_GOLD] =
    {
        .name = _("黃金之軀"),
        .description = COMPOUND_STRING("不會受到變化招式的影響"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_VESSEL_OF_RUIN] =
    {
        .name = _("災禍之鼎"),
        .description = COMPOUND_STRING("降低其他的寶可夢的特攻"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_SWORD_OF_RUIN] =
    {
        .name = _("災禍之劍"),
        .description = COMPOUND_STRING("降低其他的寶可夢的防禦"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_TABLETS_OF_RUIN] =
    {
        .name = _("災禍之簡"),
        .description = COMPOUND_STRING("降低其他的寶可夢的攻擊"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_BEADS_OF_RUIN] =
    {
        .name = _("災禍之玉"),
        .description = COMPOUND_STRING("降低其他的寶可夢的特防"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_ORICHALCUM_PULSE] =
    {
        .name = _("緋紅脈動"),
        .description = COMPOUND_STRING("造成晴天，在晴天下提升攻擊"),
        .aiRating = 8,
    },

    [ABILITY_HADRON_ENGINE] =
    {
        .name = _("強子引擎"),
        .description = COMPOUND_STRING("生成電場，在電場上提升特攻"),
        .aiRating = 8,
    },

    [ABILITY_OPPORTUNIST] =
    {
        .name = _("跟風"),
        .description = COMPOUND_STRING("跟隨對手趁機同樣提高能力"),
        .aiRating = 5,
    },

    [ABILITY_CUD_CHEW] =
    {
        .name = _("反芻"),
        .description = COMPOUND_STRING("吃樹果後會反芻再吃1次"),
        .aiRating = 4,
    },

    [ABILITY_SHARPNESS] =
    {
        .name = _("鋒銳"),
        .description = COMPOUND_STRING("提高切割對手的招式的威力"),
        .aiRating = 7,
    },

    [ABILITY_SUPREME_OVERLORD] =
    {
        .name = _("大將"),
        .description = COMPOUND_STRING("按被打倒數提升攻擊特攻"),
        .aiRating = 6,
    },

    [ABILITY_COSTAR] =
    {
        .name = _("同台共演"),
        .description = COMPOUND_STRING("出場時，複製同伴的能力變化"),
        .aiRating = 5,
    },

    [ABILITY_TOXIC_DEBRIS] =
    {
        .name = _("毒滿地"),
        .description = COMPOUND_STRING("受物理傷害時，會散佈毒菱"),
        .aiRating = 4,
    },

    [ABILITY_ARMOR_TAIL] =
    {
        .name = _("尾甲"),
        .description = COMPOUND_STRING("使對手無法使出先制招式"),
        .aiRating = 5,
        .breakable = TRUE,
    },

    [ABILITY_EARTH_EATER] =
    {
        .name = _("食土"),
        .description = COMPOUND_STRING("受到地面屬性攻擊時會回覆"),
        .aiRating = 7,
        .breakable = TRUE,
    },

    [ABILITY_MYCELIUM_MIGHT] =
    {
        .name = _("菌絲之力"),
        .description = COMPOUND_STRING("變化招式變慢，但無視特性"),
        .aiRating = 2,
    },

    [ABILITY_HOSPITALITY] =
    {
        .name = _("款待"),
        .description = COMPOUND_STRING("出場時回覆同伴少量HP"),
        .aiRating = 5,
    },

    [ABILITY_MINDS_EYE] =
    {
        .name = _("心眼"),
        .description = COMPOUND_STRING("兼具膽量以及銳利目光特性"),
        .aiRating = 8,
        .breakable = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_TEAL_MASK] =
    {
        .name = _("面影輝映"),
        .description = COMPOUND_STRING("將回憶銘記，提高自己的速度"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_HEARTHFLAME_MASK] =
    {
        .name = _("面影輝映"),
        .description = COMPOUND_STRING("將回憶銘記，提高自己的攻擊"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_WELLSPRING_MASK] =
    {
        .name = _("面影輝映"),
        .description = COMPOUND_STRING("將回憶銘記，提高自己的特防"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_EMBODY_ASPECT_CORNERSTONE_MASK] =
    {
        .name = _("面影輝映"),
        .description = COMPOUND_STRING("將回憶銘記，提高自己的防禦"),
        .aiRating = 6,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TOXIC_CHAIN] =
    {
        .name = _("毒鎖鏈"),
        .description = COMPOUND_STRING("有時能讓擊中對手陷入劇毒"),
        .aiRating = 8,
    },

    [ABILITY_SUPERSWEET_SYRUP] =
    {
        .name = _("甘露之蜜"),
        .description = COMPOUND_STRING("首次出場時降低對手閃避率"),
        .aiRating = 5,
    },

    [ABILITY_TERA_SHIFT] =
    {
        .name = _("太晶變形"),
        .description = COMPOUND_STRING("出場時，會變為太晶形態"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .cantBeSuppressed = TRUE,
        .cantBeOverwritten = TRUE,
        .failsOnImposter = TRUE,
    },

    [ABILITY_TERA_SHELL] =
    {
        .name = _("太晶甲殼"),
        .description = COMPOUND_STRING("HP全滿時抵抗所有屬性"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
        .breakable = TRUE,
    },

    [ABILITY_TERAFORM_ZERO] =
    {
        .name = _("歸零化境"),
        .description = COMPOUND_STRING("會將天氣場地影響全部歸零"),
        .aiRating = 10,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_POISON_PUPPETEER] =
    {
        .name = _("毒傀儡"),
        .description = COMPOUND_STRING("因其招式而中毒時會混亂"),
        .aiRating = 8,
        .cantBeCopied = TRUE,
        .cantBeSwapped = TRUE,
        .cantBeTraced = TRUE,
    },

    [ABILITY_PIERCING_DRILL] =
    {
        .name = _("貫穿鑽"),
        .description = COMPOUND_STRING("接觸招式可以無視守護效果"),
    },

    [ABILITY_DRAGONIZE] =
    {
        .name = _("龍皮膚"),
        .description = COMPOUND_STRING("一般招式變為龍屬性並強化"),
    },

    [ABILITY_EELEVATE] =
    {
        .name = _("鰻鰻高升"),
        .description = COMPOUND_STRING("飄浮，打倒對手最高項提升"),
    },

    [ABILITY_314] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("無特殊效果。"),
    },

    [ABILITY_MEGA_SOL] =
    {
        .name = _("超級日光"),
        .description = COMPOUND_STRING("使用招式時天氣視作晴天"),
    },

    [ABILITY_FIRE_MANE] =
    {
        .name = _("火焰鬃毛"),
        .description = COMPOUND_STRING("火屬性的招式威力會提高"),
    },

    [ABILITY_317] =
    {
        .name = _("-------"),
        .description = COMPOUND_STRING("無特殊效果。"),
    },

    [ABILITY_SPICY_SPRAY] =
    {
        .name = _("辣椒噴發"),
        .description = COMPOUND_STRING("受攻擊時使對手灼傷"),
    },

    [ABILITY_AURA_GUARD] =
    {
        .name = _("波導防護"),
        .description = COMPOUND_STRING("受接觸類招式的傷害減半"),
    },

    [ABILITY_SPECIAL_ORDER] =
    {
        .name = _("Special Order"),
        .description = COMPOUND_STRING("Unimplemented."),
    },
};
