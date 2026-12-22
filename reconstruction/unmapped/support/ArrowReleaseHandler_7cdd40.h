// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ArrowReleaseHandler, ArrowReleaseHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrowReleaseEquipped, ArrowReleaseGetWeapon, ArrowReleaseIsBow, g_arrowReleaseChargeUnit, ArrowReleaseActor, ArrowReleaseValues, ArrowReleaseValueTable, ArrowReleaseEntry, ArrowReleaseExtras, ArrowReleaseWeapon, ArrowReleaseCurrent, ArrowReleaseEnchantment, ArrowReleaseCost, ArrowReleaseAcquire, ArrowReleaseFire, ArrowReleaseReset, ArrowReleaseDrop, unknown00, unknown10, unknownC0, unknownCC, state, process, values, table, reserved, get, modify, type, weapon, extras, data: GUESS(low)
#pragma once

extern const float g_arrowReleaseChargeUnit;
struct ArrowReleaseValues;
struct ArrowReleaseValueTable
{
    void* reserved;
    float (*get)(ArrowReleaseValues*, unsigned);
    void* unknown10[4];
    void (*modify)(ArrowReleaseValues*, unsigned, unsigned, float);
};

struct ArrowReleaseValues
{
    ArrowReleaseValueTable* table;
};

struct ArrowReleaseActor
{
    unsigned char unknown00[0xB8];
    ArrowReleaseValues values;
    unsigned char unknownC0[8];
    unsigned state;
    unsigned char unknownCC[0x2C];
    void* process;
};

struct ArrowReleaseWeapon
{
    unsigned char unknown00[0x19D];
    unsigned char type;
};

struct ArrowReleaseExtras
{
    void* data;
};

struct ArrowReleaseEntry
{
    ArrowReleaseWeapon* weapon;
    ArrowReleaseExtras* extras;
};

ArrowReleaseEntry* ArrowReleaseCurrent(void* process, unsigned hand);
void* ArrowReleaseEnchantment(ArrowReleaseWeapon*, void* extra);
float ArrowReleaseCost(void* enchantment, ArrowReleaseActor*);
void* ArrowReleaseAcquire(ArrowReleaseEntry*);
void ArrowReleaseFire(ArrowReleaseWeapon*, ArrowReleaseActor*, unsigned, void* enchantment, void* extra);
void ArrowReleaseReset(ArrowReleaseActor*, int);
void ArrowReleaseDrop(ArrowReleaseEntry*);

class ArrowReleaseHandler
{
public:
    bool Handle(ArrowReleaseActor* actor);
};
