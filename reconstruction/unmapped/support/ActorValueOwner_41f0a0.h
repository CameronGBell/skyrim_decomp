// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActorValueOwner, ActorValueOwner::GetBashDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwnerActor, ActorValueOwnerBase, ActorValueOwnerShield, ActorValueOwnerWeapon, ActorValueOwnerAttack, unknown00, unknown08, unknown10, unknown18, rating, damage, bashScale, value, shield, weapon, attack, g_ActorValueOwnerPlayer, g_ActorValueOwnerShieldPlayerMax, g_ActorValueOwnerShieldPlayerMin, g_ActorValueOwnerShieldMax, g_ActorValueOwnerShieldMin, g_ActorValueOwnerWeaponPlayerMax, g_ActorValueOwnerWeaponPlayerMin, g_ActorValueOwnerWeaponMax, g_ActorValueOwnerWeaponMin: GUESS(low)
#pragma once

struct ActorValueOwnerShield
{
    unsigned char unknown00[0x200];
    unsigned short rating;
};

struct ActorValueOwnerAttack
{
    virtual ~ActorValueOwnerAttack();
    virtual void unknown08();
    virtual void unknown10();
    virtual void unknown18();
    virtual unsigned short damage();
};

struct ActorValueOwnerWeapon
{
    unsigned char unknown00[0xC0];
    ActorValueOwnerAttack attack;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float value(unsigned id);
    void GetBashDamage(float& damage);

private:
// Interpolate between the bash multipliers using the block skill percentage.
    inline float bashScale(float low, float high)
    {
        return value(9) * (high - low) * 0.01f + low;
    }
};

struct ActorValueOwnerBase
{
    virtual ~ActorValueOwnerBase();
    unsigned char unknown08[0xB0];
};

struct ActorValueOwnerActor : ActorValueOwnerBase, ActorValueOwner
{
    ActorValueOwnerShield* shield();
    ActorValueOwnerWeapon* weapon(bool left);
};

extern ActorValueOwnerActor* g_ActorValueOwnerPlayer;
extern float g_ActorValueOwnerShieldPlayerMax;
extern float g_ActorValueOwnerShieldPlayerMin;
extern float g_ActorValueOwnerShieldMax;
extern float g_ActorValueOwnerShieldMin;
extern float g_ActorValueOwnerWeaponPlayerMax;
extern float g_ActorValueOwnerWeaponPlayerMin;
extern float g_ActorValueOwnerWeaponMax;
extern float g_ActorValueOwnerWeaponMin;
