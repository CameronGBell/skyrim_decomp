// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x527e40 TESWaterObject::TESWaterObject
// Adapted bodies: none
#include "TESWaterObject_527e40.h"

// Constructs the water object, initializes its plane and sub-arrays, and binds the initial target reference.
TESWaterObject::TESWaterObject(WaterTargetObj* initialTarget)
    : WaterRefBase()
    , plane10()
    , target20()
    , target28()
    , slot40()
    , slot48()
    , slot50()
    , array58()
{
    target20 = initialTarget;
    flag70 = false;
    field30 = nullptr;
    field38 = nullptr;
}
