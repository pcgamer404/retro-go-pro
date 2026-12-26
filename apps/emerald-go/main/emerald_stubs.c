#include <string.h>
#include <stdint.h>
#include <esp_attr.h>
#include "global.h"
#include "data.h"
#include "battle.h"
#include "item.h"
#include "wild_encounter.h"
#include "constants/species.h"
#include "constants/moves.h"
#include "constants/items.h"

extern const struct WildPokemonHeader gWildMonHeaders_ROM[];
extern const struct SpeciesInfo gSpeciesInfo_ROM[];
extern const u8 gSpeciesNames_ROM[][POKEMON_NAME_LENGTH + 1];
extern const struct BattleMove gBattleMoves_ROM[MOVES_COUNT];
extern const struct Item gItems_ROM[];
extern const struct MapHeader *const *gMapGroups[];
extern const struct Trainer gTrainers[];

struct WildPokemonHeader *gWildMonHeaders = NULL;
EXT_RAM_BSS_ATTR struct SpeciesInfo gSpeciesInfo[NUM_SPECIES];
EXT_RAM_BSS_ATTR u8 gSpeciesNames[NUM_SPECIES][POKEMON_NAME_LENGTH + 1];
EXT_RAM_BSS_ATTR struct BattleMove gBattleMoves[MOVES_COUNT];
EXT_RAM_BSS_ATTR struct Item gItems[ITEMS_COUNT];

int gActiveModSelector = 0;

void emerald_init_tables(void)
{
    gWildMonHeaders = (struct WildPokemonHeader *)gWildMonHeaders_ROM;
    memcpy(gSpeciesInfo, gSpeciesInfo_ROM, sizeof(gSpeciesInfo));
    memcpy(gSpeciesNames, gSpeciesNames_ROM, sizeof(gSpeciesNames));
    memcpy(gBattleMoves, gBattleMoves_ROM, sizeof(gBattleMoves));
    memcpy(gItems, gItems_ROM, sizeof(gItems));
}

const struct MapHeader *ModManager_GetMapHeaderByMap(u8 mapGroup, u8 mapNum)
{
    return gMapGroups[mapGroup][mapNum];
}

u16 ModManager_GetStarterSpecies(u16 idx, u16 defaultSpecies)
{
    (void)idx;
    return defaultSpecies;
}

u8 ModManager_GetStarterLevel(u16 idx, u8 defaultLevel)
{
    (void)idx;
    return defaultLevel;
}

const struct Trainer *ModManager_GetTrainer(u16 trainerNum)
{
    return &gTrainers[trainerNum];
}

const void *ModManager_GetTrainerFrontPicOverride(u16 picId)
{
    (void)picId;
    return NULL;
}

void CB2_InitTxRandomizerChallengesMenu(void)
{
}
