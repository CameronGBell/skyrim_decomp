// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2895c0 TESObjectWEAP::InitializeData
// CI hash: 0x2895c0 ?InitializeData@TESObjectWEAP@@QEAAXXZ
// Adapted bodies: none.
#include "TESObjectWEAP_2895c0.h"

// Release owned weapon data and restore the default ranges, flags and references.
void TESObjectWEAP::InitializeData()
{
    {
        TESObjectWEAPDataScope scope;
        delete effects;
    }
    effects = nullptr;
    projectile = nullptr;
    minRange = 500.0f;
    maxRange = 2000.0f;
    unknown180 = 0.0f;
    speed = 1.0f;
    reach = 1.0f;
    flags = 0;
    skill = -1;
    resistance = -1;
    mode = 0;
    weaponType = 5;
    animation = -1;
    unknown19C = 0;
    multiplier = 1.0f;
    secondary = nullptr;
    options = 0;
    count = 1;

    TESObjectWEAPDataScope scope;
    delete model;
    model = nullptr;
    impactSet = nullptr;
    firstPersonModel = nullptr;
    attackSound = nullptr;
    alternateSound = nullptr;
    failureSound = nullptr;
    idleSound = nullptr;
    equipSound = nullptr;
    unequipSound = nullptr;
    material = nullptr;
    templateWeapon = nullptr;
    soundLevel = 1;
    defaultObject = TESObjectWEAPDataDefault(20);
}
