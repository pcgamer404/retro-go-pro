#include "Game.hpp"
#include "Player.hpp"
#include "Ped.hpp"
#include "Car.hpp"
#include "Weapon.hpp"

extern "C" {

int g_gta2_cheats_master = 0;
int g_gta2_cheat_health = 0;
int g_gta2_cheat_ammo = 0;
int g_gta2_cheat_nocops = 0;
int g_gta2_aim_sight = 1;
int g_gta2_foot_zoom_pct = 165;
int g_gta2_car_zoom_pct = 105;

static int s_was_invuln = 0;

static Player* get_local_player()
{
    if (!gGame_0x40_67E008) return nullptr;
    return gGame_0x40_67E008->field_38_local_player;
}

static Ped* get_local_ped()
{
    Player* pl = get_local_player();
    if (!pl) return nullptr;
    return pl->field_2C4_player_ped;
}

void gta2_cheats_tick(void)
{
    Ped* ped = get_local_ped();
    if (!ped)
    {
        s_was_invuln = 0;
        return;
    }

    if (g_gta2_cheats_master && g_gta2_cheat_health)
    {
        ped->SetFullHealth_4A5050();
        ped->SetInvulnerable();
        s_was_invuln = 1;
    }
    else if (s_was_invuln)
    {
        ped->ClearInvulnerable_45C050();
        s_was_invuln = 0;
    }

    if (!g_gta2_cheats_master)
        return;

    if (g_gta2_cheat_ammo)
    {
        Weapon* w = ped->GetWeaponFromPed_46F110();
        if (w)
        {
            w->set_infinite_ammo_4A4F90();
        }
    }

    if (g_gta2_cheat_nocops)
    {
        ped->set_wanted_level_46EF40(0);
    }
}

void gta2_cheat_repair_car(void)
{
    Ped* ped = get_local_ped();
    if (!ped) return;
    ped->RestoreCarOrPedHealth();
}

void gta2_cheat_give_guns(void)
{
    Player* pl = get_local_player();
    if (!pl || !pl->field_2C4_player_ped) return;
    for (s32 w = 0; w <= 10; w++)
    {
        pl->AddWeaponWithAmmo_564960(w, 99);
    }
}

void gta2_cheat_give_cash(void)
{
    Player* pl = get_local_player();
    if (!pl) return;
    pl->AddCash_421990(100000);
}

int gta2_cheat_spawn_car(void)
{
    Ped* ped = get_local_ped();
    if (!ped || !gCarManager_6C_677930) return 0;
    Char* ch = ped->field_168_game_object;
    Fix16 x = (ch && ch->field_80_sprite_ptr) ? ch->field_80_sprite_ptr->field_14_xy.x : ped->get_cam_x();
    Fix16 y = (ch && ch->field_80_sprite_ptr) ? ch->field_80_sprite_ptr->field_14_xy.y : ped->get_cam_y();
    // Try spawning slightly to the right/left/below/above the player
    const int offsets[4][2] = {{2, 0}, {-2, 0}, {0, 2}, {0, -2}};
    for (int i = 0; i < 4; i++)
    {
        Car* car = gCarManager_6C_677930->SpawnCarAtCorrectZ_426E40(
            x + Fix16(offsets[i][0]), y + Fix16(offsets[i][1]),
            Ang16(0), car_model_enum::GT24640);
        if (car) return 1;
    }
    return 0;
}

int gta2_get_aim_dir(float* out_dx, float* out_dy)
{
    Ped* ped = get_local_ped();
    if (!ped || ped->get_car_416B60() != nullptr) return 0;
    if (ped->GetPedState_403990() == ped_state_1::dead_9) return 0;
    Char* ch = ped->field_168_game_object;
    if (!ch) return 0;
    s16 ang = ch->get_rotation_433A40().rValue;
    // GTA 2 Ang16: 0..1439 (4 units per degree), 0 = North (0, -1), CCW positive
    float rad = (float)ang * (3.14159265f / 720.0f);
    if (out_dx) *out_dx = __builtin_sinf(rad);
    if (out_dy) *out_dy = __builtin_cosf(rad);
    return 1;
}

} // extern "C"
