// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HitData, HitData::Populate: CRASHLOGGER_PDB(59818@2026.10.24)
// HitDataActor, HitDataValues, HitDataAttack, HitDataWeapon, HitDataEntry, HitDataBurst, HitDataRefOps, HitDataUnarmed, HitDataPlayer, HitDataScale, HitDataIsBash, HitDataGetAttack, HitDataDamage, HitDataBash, HitDataUnarmedDamage, HitDataPerk, HitDataCost, HitDataImpact, HitDataGetHandle, release, ops, references, multiplier, effect, flags, percent, values, state, kind, skill, category, traits, weapon, count, attackerHandle, targetHandle, attack, burst, damage, cost, impact, strength, HitDataSetFlag, HitDataHasFlag, HitDataFinishDamage, HitDataFinishFlags, HitDataFinishEffects, HitDataFinishHit, unknown00, unknown1B, unknown0C, unknown194, unknown9A, unknownC0, unknown20, unknown38, unknown54, unknown70, unknown84: GUESS(low)
#pragma once

#include <intrin.h>

struct HitDataAttack;
struct HitDataRefOps
{
    void* unknown00;
    void (*release)(HitDataAttack*);
};

struct HitDataAttack
{
    HitDataRefOps* ops;
// volatile: Interlocked updates protect the shared attack reference count.
    volatile long references;
    unsigned char unknown0C[0xC];
    float multiplier;
    void* effect;
    unsigned flags;
};

struct HitDataValues
{
    void* ops;
};

struct HitDataActor
{
    unsigned char unknown00[0x98];
    unsigned short percent;
    unsigned char unknown9A[0x1E];
    HitDataValues values;
    unsigned char unknownC0[8];
    unsigned state;
    unsigned* HitDataGetHandle(unsigned*);
};

struct HitDataWeapon
{
    unsigned char unknown00[0x1A];
    unsigned char kind;
    unsigned char unknown1B[0x175];
    int skill;
    unsigned char unknown194[9];
    signed char category;
    unsigned char traits;
};

struct HitDataEntry
{
    HitDataWeapon* weapon;
};

struct HitDataBurst
{
    unsigned char unknown00[8];
    unsigned char count;
};

extern HitDataWeapon* HitDataUnarmed;
extern HitDataActor* HitDataPlayer;
extern float HitDataScale;
bool HitDataIsBash(HitDataActor*);
HitDataAttack** HitDataGetAttack(HitDataActor*);
float HitDataDamage(HitDataEntry*, HitDataValues*, float, bool);
void HitDataBash(HitDataValues*, float*);
void HitDataUnarmedDamage(HitDataValues*, float*);
void HitDataPerk(unsigned, HitDataActor*, ...);
float HitDataCost(HitDataWeapon*);
float HitDataImpact(HitDataActor*, HitDataActor*, HitDataWeapon*, float);

struct HitData
{
    unsigned char unknown00[0x18];
    unsigned attackerHandle;
    unsigned targetHandle;
    unsigned char unknown20[8];
    HitDataAttack* attack;
    HitDataWeapon* weapon;
    unsigned char unknown38[8];
    void* effect;
    HitDataBurst* burst;
    float damage;
    unsigned char unknown54[0x10];
    float cost;
    float impact;
    float strength;
    unsigned char unknown70[0x10];
    unsigned flags;
    unsigned unknown84;
    int skill;

// Set or clear the requested hit flags together.
    void HitDataSetFlag(unsigned mask, bool enabled)
    {
        if (enabled) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

// Test one hit flag by its bit position.
    bool HitDataHasFlag(unsigned bit) const
    {
        return (flags >> bit) & 1;
    }

    void HitDataFinishDamage();
    void HitDataFinishFlags(unsigned);
    void HitDataFinishEffects(unsigned);
    void HitDataFinishHit();
    void Populate(HitDataActor* attacker, HitDataActor* target, HitDataEntry* entry, bool special);
};
