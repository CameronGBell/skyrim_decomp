// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b5d00 BSTempEffectWeaponBlood::ClearEffectForWeapon
// Adapted bodies: none
#include "BSTempEffectWeaponBlood_4b5d00.h"

// Finds the blood effect of a weapon, takes it out of the bloody-weapon table and removes it from
// the temporary effect manager.
void BSTempEffectWeaponBlood::ClearEffectForWeapon(NiAVObject* a_weapon3D)
{
    NiPointer<NiRefObject> effect;
    if (g_bloodyWeapons20b2f60.Lookup(a_weapon3D, effect)) {
        g_bloodyWeapons20b2f60.RemoveAt(a_weapon3D);
        g_tempEffectManager->RemoveEffect(effect.get());
    }
}
