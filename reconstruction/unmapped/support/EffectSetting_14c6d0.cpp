// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c6d0 EffectSetting::dtor_deleting
// CI hash: 0x14c6d0 ??_GEffectSetting@@UEAAPEAXI@Z
// Adapted bodies: none.

#include "EffectSetting_14c6d0.h"

// Releases effect setting data lists, conditions, and base components.
EffectSetting::~EffectSetting()
{
    list168.ClearList();
    cond190.Clear();
}
