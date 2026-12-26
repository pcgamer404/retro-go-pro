#include <stdint.h>
#include "global.h"
#include "pokemon.h"
#include "random.h"
#include "wild_encounter.h"
#include "constants/species.h"
#include "constants/map_groups.h"

extern int gNewGamePlus;
extern bool8 FlagGet(u16 id);
extern s8 GetSetPokedexFlag(u16 nationalDexNo, u8 caseID);
extern u16 SpeciesToNationalPokedexNum(u16 species);
extern const struct Evolution gEvolutionTable[][5];

#define EM_FLAG_SYS_GAME_CLEAR 0x864
#define EM_DEX_FLAG_GET_CAUGHT 1
#define WILD_AREA_LAND  0
#define WILD_AREA_WATER 1

// Called from GetEvolutionTargetSpecies() inside case 0 (level-up) when targetSpecies == 0.
// Converts pure trade evolutions (method 5) to Lv 36, and trade-with-item evolutions (method 6)
// to level-up while holding the required item (consuming the item just like a real trade).
u16 EmeraldNGPlus_CheckNtevo(struct Pokemon *mon, u16 species, u8 level, u16 heldItem)
{
    if (!gNewGamePlus || species == 0 || species >= NUM_SPECIES)
        return 0;

    for (int i = 0; i < 5; i++)
    {
        u16 method = gEvolutionTable[species][i].method;
        u16 param  = gEvolutionTable[species][i].param;
        u16 target = gEvolutionTable[species][i].targetSpecies;
        if (target == 0)
            continue;

        if (method == 5 && level >= 36) // EVO_TRADE -> Lv 36
        {
            return target;
        }
        if (method == 6 && heldItem != 0 && heldItem == param) // EVO_TRADE_ITEM -> level up holding item
        {
            u16 none = 0;
            SetMonData(mon, MON_DATA_HELD_ITEM, &none);
            return target;
        }
    }
    return 0;
}

static bool8 can_spawn_legendary(u16 species)
{
    if (!FlagGet(EM_FLAG_SYS_GAME_CLEAR))
        return FALSE;
    u16 natDex = SpeciesToNationalPokedexNum(species);
    if (natDex == 0)
        return FALSE;
    return GetSetPokedexFlag(natDex, EM_DEX_FLAG_GET_CAUGHT) ? FALSE : TRUE;
}

// Called from TryGenerateWildMon() right before CreateWildMon().
void EmeraldNGPlus_OverrideWildMon(u8 area, u16 *species, u8 *level)
{
    if (!gNewGamePlus || !species || !level)
        return;

    u16 mapId = (u16)gSaveBlock1Ptr->location.mapNum | ((u16)gSaveBlock1Ptr->location.mapGroup << 8);
    u16 r = Random() % 100;

    // ------------------------------------------------------------------
    // 1. One-catch-only post-game Legendaries (5% encounter rate)
    //    Only spawn after beating Elite Four & Champion, and stop
    //    spawning permanently the instant the species is caught.
    // ------------------------------------------------------------------
    if (r < 5)
    {
        u16 legSpecies = 0;
        u8 legLevel = 50;

        if (area == WILD_AREA_LAND)
        {
            if (mapId == MAP_SHOAL_CAVE_LOW_TIDE_ICE_ROOM)
                legSpecies = SPECIES_ARTICUNO;
            else if (mapId == MAP_NEW_MAUVILLE_INSIDE)
                legSpecies = SPECIES_ZAPDOS;
            else if (mapId == MAP_FIERY_PATH)
                legSpecies = SPECIES_MOLTRES;
            else if (mapId == MAP_ROUTE118)
                legSpecies = SPECIES_RAIKOU;
            else if (mapId == MAP_JAGGED_PASS)
                legSpecies = SPECIES_ENTEI;
            else if (mapId == MAP_METEOR_FALLS_B1F_2R || mapId == MAP_METEOR_FALLS_STEVENS_CAVE)
            {
                legSpecies = SPECIES_MEWTWO;
                legLevel = 70;
            }
        }
        else if (area == WILD_AREA_WATER)
        {
            if (mapId == MAP_ROUTE120)
                legSpecies = SPECIES_SUICUNE;
        }

        if (legSpecies != 0 && can_spawn_legendary(legSpecies))
        {
            *species = legSpecies;
            *level = legLevel;
            return;
        }
    }

    // ------------------------------------------------------------------
    // 2. All 9 Starters (Kanto, Johto, Hoenn) — 9% total per area (3% each)
    // ------------------------------------------------------------------
    if (area == WILD_AREA_LAND && mapId == MAP_PETALBURG_WOODS)
    {
        static const u16 sGrassStarters[3] = { SPECIES_BULBASAUR, SPECIES_CHIKORITA, SPECIES_TREECKO };
        if (r >= 5 && r < 14)
        {
            *species = sGrassStarters[Random() % 3];
            *level = 5 + (Random() % 3); // Lv 5-7
            return;
        }
    }
    else if (area == WILD_AREA_LAND && mapId == MAP_FIERY_PATH)
    {
        static const u16 sFireStarters[3] = { SPECIES_CHARMANDER, SPECIES_CYNDAQUIL, SPECIES_TORCHIC };
        if (r >= 5 && r < 14)
        {
            *species = sFireStarters[Random() % 3];
            *level = 14 + (Random() % 3); // Lv 14-16
            return;
        }
    }
    else if (area == WILD_AREA_WATER && (mapId == MAP_ROUTE104 || mapId == MAP_ROUTE105))
    {
        static const u16 sWaterStarters[3] = { SPECIES_SQUIRTLE, SPECIES_TOTODILE, SPECIES_MUDKIP };
        if (r >= 5 && r < 14)
        {
            *species = sWaterStarters[Random() % 3];
            *level = 10 + (Random() % 6); // Lv 10-15
            return;
        }
    }

    // ------------------------------------------------------------------
    // 3. Fossils — Kanto in Granite Cave, Hoenn in Desert Underpass (9%)
    // ------------------------------------------------------------------
    if (area == WILD_AREA_LAND && (mapId == MAP_GRANITE_CAVE_B1F || mapId == MAP_GRANITE_CAVE_B2F))
    {
        static const u16 sKantoFossils[3] = { SPECIES_OMANYTE, SPECIES_KABUTO, SPECIES_AERODACTYL };
        if (r >= 14 && r < 23)
        {
            *species = sKantoFossils[Random() % 3];
            *level = 12 + (Random() % 5); // Lv 12-16
            return;
        }
    }
    else if (area == WILD_AREA_LAND && mapId == MAP_DESERT_UNDERPASS)
    {
        static const u16 sHoennFossils[2] = { SPECIES_LILEEP, SPECIES_ANORITH };
        if (r >= 14 && r < 24)
        {
            *species = sHoennFossils[Random() % 2];
            *level = 20 + (Random() % 5); // Lv 20-24
            return;
        }
    }

    // ------------------------------------------------------------------
    // 4. Missing Hoenn (Ruby/Sapphire-exclusive) Pokemon — original routes
    // ------------------------------------------------------------------
    if (mapId == MAP_ROUTE102 && (area == WILD_AREA_LAND || area == WILD_AREA_WATER))
    {
        if (r >= 24 && r < 39) // 15% Surskit
        {
            *species = SPECIES_SURSKIT;
            *level = 3 + (Random() % 3); // Lv 3-5
            return;
        }
    }
    else if (mapId == MAP_ROUTE117 && area == WILD_AREA_LAND)
    {
        if (r >= 24 && r < 39) // 15% Roselia
        {
            *species = SPECIES_ROSELIA;
            *level = 13 + (Random() % 2); // Lv 13-14
            return;
        }
    }
    else if (mapId == MAP_ROUTE114 && area == WILD_AREA_LAND)
    {
        if (r >= 24 && r < 39) // 15% Zangoose
        {
            *species = SPECIES_ZANGOOSE;
            *level = 16 + (Random() % 3); // Lv 16-18
            return;
        }
    }
    else if (area == WILD_AREA_LAND &&
             (mapId == MAP_METEOR_FALLS_1F_1R || mapId == MAP_METEOR_FALLS_1F_2R || mapId == MAP_METEOR_FALLS_B1F_1R))
    {
        if (r >= 24 && r < 39) // 15% Lunatone
        {
            *species = SPECIES_LUNATONE;
            *level = 16 + (Random() % 5); // Lv 16-20
            return;
        }
    }
    else if (area == WILD_AREA_LAND &&
             (mapId == MAP_MT_PYRE_1F || mapId == MAP_MT_PYRE_2F || mapId == MAP_MT_PYRE_3F ||
              mapId == MAP_MT_PYRE_4F || mapId == MAP_MT_PYRE_5F || mapId == MAP_MT_PYRE_6F ||
              mapId == MAP_MT_PYRE_EXTERIOR))
    {
        if (r >= 24 && r < 39) // 15% Meditite
        {
            *species = SPECIES_MEDITITE;
            *level = 27 + (Random() % 4); // Lv 27-30
            return;
        }
    }
    else if (area == WILD_AREA_LAND && mapId == MAP_VICTORY_ROAD_1F)
    {
        if (r >= 24 && r < 34) // 10% Meditite
        {
            *species = SPECIES_MEDITITE;
            *level = 38 + (Random() % 5); // Lv 38-42
            return;
        }
    }
}
