// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HitData, HitData::InitializeArrowData: CRASHLOGGER_PDB(59818@2026.10.24)
// HitDataActor, HitDataArrow, HitDataWeapon, HitDataActorHandle, HitDataArrowHandle, HitDataApplyEntry, HitDataDefaultWeapon, HitDataFactor, HitDataRefresh, HitDataSetMode, HitDataApplyArrow, HitDataFinish, damagePercent, weapon, damage, flags, type, attacker, target, projectile, baseDamage, factor, percent, weaponType, unknown00, unknown1A4, unknown1C0, unknown24, unknown38, unknown58, unknown70, unknown84: GUESS(low)
#pragma once

struct HitDataActor
{
    unsigned char unknown00[0x98];
    unsigned short damagePercent;
};

struct HitDataWeapon
{
    unsigned char unknown00[0x190];
    unsigned type;
};

struct HitDataArrow
{
    unsigned char unknown00[0x1A0];
    float damage;
    unsigned char unknown1A4[0x14];
    HitDataWeapon* weapon;
    unsigned char unknown1C0[0x14];
    unsigned flags;
};

class HitData
{
public:
    void InitializeArrowData(HitDataActor* source, HitDataActor* victim, HitDataArrow* arrow);

    unsigned char unknown00[0x18];
    unsigned attacker;
    unsigned target;
    unsigned projectile;
    unsigned char unknown24[8];
    HitDataWeapon* weapon;
    unsigned char unknown38[0x18];
    float damage;
    float baseDamage;
    unsigned char unknown58[0x10];
    float factor;
    float percent;
    unsigned char unknown70[0x10];
    unsigned flags;
    unsigned char unknown84[4];
    unsigned weaponType;
};

extern HitDataWeapon* HitDataDefaultWeapon;
unsigned* HitDataActorHandle(HitDataActor*, unsigned*);
unsigned* HitDataArrowHandle(HitDataArrow*, unsigned*);
void HitDataApplyEntry(unsigned, HitDataActor*, HitDataWeapon*, HitDataActor*, float*);
float HitDataFactor(HitDataActor*, HitDataActor*, HitDataWeapon*, float);
void HitDataRefresh(HitData*);
void HitDataSetMode(HitData*, bool);
void HitDataApplyArrow(HitData*, HitDataArrow*);
void HitDataFinish(HitData*);
