// 第 9 世代擴充：通關後的每日禮物（御三家、幻之寶可夢）與全世代化石
#include "global.h"
#include "event_data.h"
#include "item.h"
#include "pokedex.h"
#include "pokemon.h"
#include "random.h"
#include "script.h"
#include "starter_choose.h"
#include "string_util.h"
#include "constants/items.h"
#include "constants/species.h"

// ---------- 化石 ----------
struct FossilRevive
{
    u16 item1;
    u16 item2; // ITEM_NONE = 單一化石
    u16 species;
};

// 編號 = 索引 + FOSSIL_ID_BASE（1、2 是原本的根狀化石／爪子化石）
#define FOSSIL_ID_BASE 10

static const struct FossilRevive sFossils[] =
{
    { ITEM_HELIX_FOSSIL,     ITEM_NONE,             SPECIES_OMANYTE },
    { ITEM_DOME_FOSSIL,      ITEM_NONE,             SPECIES_KABUTO },
    { ITEM_OLD_AMBER,        ITEM_NONE,             SPECIES_AERODACTYL },
    { ITEM_SKULL_FOSSIL,     ITEM_NONE,             SPECIES_CRANIDOS },
    { ITEM_ARMOR_FOSSIL,     ITEM_NONE,             SPECIES_SHIELDON },
    { ITEM_COVER_FOSSIL,     ITEM_NONE,             SPECIES_TIRTOUGA },
    { ITEM_PLUME_FOSSIL,     ITEM_NONE,             SPECIES_ARCHEN },
    { ITEM_JAW_FOSSIL,       ITEM_NONE,             SPECIES_TYRUNT },
    { ITEM_SAIL_FOSSIL,      ITEM_NONE,             SPECIES_AMAURA },
    { ITEM_FOSSILIZED_BIRD,  ITEM_FOSSILIZED_DRAKE, SPECIES_DRACOZOLT },
    { ITEM_FOSSILIZED_BIRD,  ITEM_FOSSILIZED_DINO,  SPECIES_ARCTOZOLT },
    { ITEM_FOSSILIZED_FISH,  ITEM_FOSSILIZED_DRAKE, SPECIES_DRACOVISH },
    { ITEM_FOSSILIZED_FISH,  ITEM_FOSSILIZED_DINO,  SPECIES_ARCTOVISH },
};

// 敲碎岩石時可能挖到的化石
static const u16 sRockSmashFossils[] =
{
    ITEM_HELIX_FOSSIL, ITEM_DOME_FOSSIL, ITEM_OLD_AMBER, ITEM_SKULL_FOSSIL,
    ITEM_ARMOR_FOSSIL, ITEM_COVER_FOSSIL, ITEM_PLUME_FOSSIL, ITEM_JAW_FOSSIL,
    ITEM_SAIL_FOSSIL, ITEM_FOSSILIZED_BIRD, ITEM_FOSSILIZED_FISH,
    ITEM_FOSSILIZED_DRAKE, ITEM_FOSSILIZED_DINO,
};

#define ROCK_SMASH_FOSSIL_CHANCE 8 // 百分比

// callnative：VAR_0x8005 = 化石道具或 ITEM_NONE
void TryRockSmashFossil(struct ScriptContext *ctx)
{
    u16 item = ITEM_NONE;
    if (!IS_FRLG && FlagGet(FLAG_BADGE01_GET) && (Random() % 100) < ROCK_SMASH_FOSSIL_CHANCE)
        item = sRockSmashFossils[Random() % ARRAY_COUNT(sRockSmashFossils)];
    gSpecialVar_0x8005 = item;
}

static bool32 HasFossil(const struct FossilRevive *f)
{
    if (!CheckBagHasItem(f->item1, 1))
        return FALSE;
    if (f->item2 != ITEM_NONE && !CheckBagHasItem(f->item2, 1))
        return FALSE;
    return TRUE;
}

static const struct FossilRevive *GetFossilById(u16 id)
{
    if (id < FOSSIL_ID_BASE || id >= FOSSIL_ID_BASE + ARRAY_COUNT(sFossils))
        return NULL;
    return &sFossils[id - FOSSIL_ID_BASE];
}

static const u8 sText_And[] = _("和");

// callnative：VAR_RESULT = 可復活的化石編號（0 = 沒有）；STR_VAR_1 = 化石名稱
void FindRevivableFossil(struct ScriptContext *ctx)
{
    u32 i;
    gSpecialVar_Result = 0;
    for (i = 0; i < ARRAY_COUNT(sFossils); i++)
    {
        if (HasFossil(&sFossils[i]))
        {
            u8 *end = CopyItemName(sFossils[i].item1, gStringVar1);
            if (sFossils[i].item2 != ITEM_NONE)
            {
                end = StringCopy(end, sText_And);
                CopyItemName(sFossils[i].item2, end);
            }
            gSpecialVar_Result = FOSSIL_ID_BASE + i;
            return;
        }
    }
}

// callnative：交出 VAR_0x8004 指定的化石
void TakeFossilForRevive(struct ScriptContext *ctx)
{
    const struct FossilRevive *f = GetFossilById(gSpecialVar_0x8004);
    if (f == NULL)
        return;
    RemoveBagItem(f->item1, 1);
    if (f->item2 != ITEM_NONE)
        RemoveBagItem(f->item2, 1);
}

// callnative：VAR_0x8004 = VAR_WHICH_FOSSIL_REVIVED 對應的寶可夢（0 = 不是新化石）
void GetRevivedFossilSpecies(struct ScriptContext *ctx)
{
    const struct FossilRevive *f = GetFossilById(VarGet(VAR_WHICH_FOSSIL_REVIVED));
    gSpecialVar_0x8004 = (f == NULL) ? SPECIES_NONE : f->species;
}

// ---------- 小田卷博士的每日禮物 ----------
static const u16 sMythicals[] =
{
    SPECIES_MEW, SPECIES_CELEBI, SPECIES_JIRACHI, SPECIES_DEOXYS,
    SPECIES_PHIONE, SPECIES_MANAPHY, SPECIES_DARKRAI, SPECIES_SHAYMIN,
    SPECIES_ARCEUS, SPECIES_VICTINI, SPECIES_KELDEO, SPECIES_MELOETTA,
    SPECIES_GENESECT, SPECIES_DIANCIE, SPECIES_HOOPA, SPECIES_VOLCANION,
    SPECIES_MAGEARNA, SPECIES_MARSHADOW, SPECIES_ZERAORA, SPECIES_MELTAN,
    SPECIES_ZARUDE, SPECIES_PECHARUNT,
};

static bool32 IsSpeciesCaught(u16 species)
{
    return GetSetPokedexFlag(SpeciesToNationalPokedexNum(species), FLAG_GET_CAUGHT);
}

static u16 PickUncaught(const u16 *list, u32 count)
{
    u16 candidates[32];
    u32 i, n = 0;
    for (i = 0; i < count; i++)
    {
        if (!IsSpeciesCaught(list[i]))
            candidates[n++] = list[i];
    }
    if (n == 0)
        return SPECIES_NONE;
    return candidates[Random() % n];
}

// callnative：VAR_0x8004 = 0 御三家／1 幻之寶可夢；VAR_RESULT = 物種（0 = 已全部擁有）
void PickBirchDailyGift(struct ScriptContext *ctx)
{
    if (gSpecialVar_0x8004 == 0)
    {
        u16 starters[STARTER_TOTAL_COUNT];
        u32 i;
        for (i = 0; i < STARTER_TOTAL_COUNT; i++)
            starters[i] = GetStarterLineBase(i);
        gSpecialVar_Result = PickUncaught(starters, STARTER_TOTAL_COUNT);
    }
    else
    {
        gSpecialVar_Result = PickUncaught(sMythicals, ARRAY_COUNT(sMythicals));
    }
}
