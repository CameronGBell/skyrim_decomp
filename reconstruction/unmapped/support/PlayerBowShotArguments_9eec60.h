// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerBowShotArguments, PlayerBowShotArguments::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerBowShotScope, g_playerBowShotContext_tls_0x768, saved, PlayerBowShotForm, prefix, kind, raw, InitWeapon, InitAmmo, Encode, packed, PlayerBowShotLookup, PlayerBowShotValue, tag, type, bits, number, Reset, Assign, PlayerBowShotWeapon, PlayerBowShotAmmo, PlayerBowShotOutput, values, Resize, PlayerBowShotEvent, weaponID, ammoID, power, drawn, event, context, ~PlayerBowShotValue, ~PlayerBowShotScope: GUESS(low)
#pragma once

#include <cstring>

extern __declspec(thread) unsigned g_playerBowShotContext_tls_0x768;

struct PlayerBowShotScope
{
    unsigned saved;

    inline PlayerBowShotScope() : saved(g_playerBowShotContext_tls_0x768)
    {
        g_playerBowShotContext_tls_0x768 = 20;
    }

    inline ~PlayerBowShotScope()
    {
        g_playerBowShotContext_tls_0x768 = saved;
    }
};

struct PlayerBowShotForm
{
    unsigned char prefix[0x1A];
    unsigned char kind;
};

PlayerBowShotForm* PlayerBowShotLookup(unsigned id);

struct PlayerBowShotWeapon : PlayerBowShotForm {};
struct PlayerBowShotAmmo : PlayerBowShotForm {};

struct PlayerBowShotValue
{
    unsigned long long tag;
    unsigned long long bits;

    void InitWeapon(PlayerBowShotWeapon* weapon, void* context);
    void InitAmmo(PlayerBowShotAmmo* ammo, void* context);

    inline PlayerBowShotValue(PlayerBowShotWeapon* weapon, void* context)
    {
        InitWeapon(weapon, context);
    }

    inline PlayerBowShotValue(PlayerBowShotAmmo* ammo, void* context)
    {
        InitAmmo(ammo, context);
    }

    static inline unsigned long long Encode(unsigned type)
    {
        unsigned long long packed = 0;
        std::memcpy(&packed, &type, sizeof(type));
        return packed;
    }

    inline explicit PlayerBowShotValue(float number)
    {
        tag = Encode(4);
        float value = number;
        unsigned raw;
        std::memcpy(&raw, &value, sizeof(raw));
        bits = raw;
    }

    inline explicit PlayerBowShotValue(unsigned char drawn)
    {
        tag = Encode(5);
        bits = drawn != 0;
    }

    void Reset();
    void Assign(const PlayerBowShotValue& value);

    inline ~PlayerBowShotValue()
    {
        Reset();
    }
};

struct PlayerBowShotOutput
{
    void* prefix;
    PlayerBowShotValue* values;

    void Resize(unsigned count);
};

struct PlayerBowShotEvent
{
    unsigned weaponID;
    unsigned ammoID;
    float power;
    unsigned char drawn;
};

struct PlayerBowShotArguments
{
    void* prefix;
    PlayerBowShotEvent* event;
    void* context;

    bool vfunc_1(PlayerBowShotOutput& output);
};
