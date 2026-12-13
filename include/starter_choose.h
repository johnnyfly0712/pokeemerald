#ifndef GUARD_STARTER_CHOOSE_H
#define GUARD_STARTER_CHOOSE_H

extern const u16 gBirchBagGrass_Pal[];
extern const u32 gBirchBagTilemap[];
extern const u32 gBirchGrassTilemap[];
extern const u32 gBirchBagGrass_Gfx[];
extern const u32 gPokeballSelection_Gfx[];

u16 GetStarterPokemon(u16 chosenStarterId);
u16 GetRivalStarterSpecies(u16 species);

#define STARTER_TOTAL_COUNT 27
u16 GetStarterLineBase(u32 index); // 0..26，第 1 世代草系起算
void CB2_ChooseStarter(void);

#endif // GUARD_STARTER_CHOOSE_H
