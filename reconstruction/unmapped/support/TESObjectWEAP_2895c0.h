// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectWEAP, TESObjectWEAP::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24)
// g_TESObjectWEAPDataContext, TESObjectWEAPDataScope, previous, TESObjectWEAPDataEffects, values, TESObjectWEAPDataModel, storage, TESObjectWEAPDataDefault, index, unknown00, defaultObject, unknownF0, effects, projectile, minRange, maxRange, unknown180, speed, reach, flags, skill, resistance, mode, weaponType, animation, unknown19C, multiplier, unknown1A4, secondary, options, count, model, impactSet, firstPersonModel, attackSound, alternateSound, failureSound, idleSound, equipSound, unequipSound, material, templateWeapon, unknown210, soundLevel, TESObjectWEAPDataScope::TESObjectWEAPDataScope, TESObjectWEAPDataScope::~TESObjectWEAPDataScope, TESObjectWEAPDataModel::~TESObjectWEAPDataModel: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_TESObjectWEAPDataContext;

struct TESObjectWEAPDataScope
{
    unsigned previous;
    TESObjectWEAPDataScope() : previous(g_TESObjectWEAPDataContext) { g_TESObjectWEAPDataContext = 101; }
    ~TESObjectWEAPDataScope() { g_TESObjectWEAPDataContext = previous; }
};

struct TESObjectWEAPDataEffects
{
    unsigned values[7];
};

struct TESObjectWEAPDataModel
{
    unsigned char storage[0x30];
    ~TESObjectWEAPDataModel();
};

void* TESObjectWEAPDataDefault(unsigned index);

class TESObjectWEAP
{
public:
    void InitializeData();

    unsigned char unknown00[0xE8];
    void* defaultObject;
    unsigned char unknownF0[0x78];
    TESObjectWEAPDataEffects* effects;
    void* projectile;
    float minRange;
    float maxRange;
    float unknown180;
    float speed;
    float reach;
    unsigned flags;
    int skill;
    int resistance;
    unsigned short mode;
    unsigned char weaponType;
    signed char animation;
    unsigned unknown19C;
    float multiplier;
    unsigned char unknown1A4[4];
    void* secondary;
    unsigned short options;
    unsigned char count;
    TESObjectWEAPDataModel* model;
    void* impactSet;
    void* firstPersonModel;
    void* attackSound;
    void* alternateSound;
    void* failureSound;
    void* idleSound;
    void* equipSound;
    void* unequipSound;
    void* material;
    void* templateWeapon;
    unsigned char unknown210[8];
    unsigned soundLevel;
};
