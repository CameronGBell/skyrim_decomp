// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, changed where the pinned image listing differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b5de0 BSTempEffectWeaponBlood::ClearAllEffects
// Adapted bodies: BSTempEffectWeaponBlood::ClearAllEffects, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_9_o2.cpp:295 (CC0-1.0)
#include "BSTempEffectWeaponBlood_4b5de0.h"

// Hands every weapon blood effect to the callee at 0x4b6180, which by our guess ends it, then drops them all; the table keeps its storage.
void BSTempEffectWeaponBlood::ClearAllEffects()
{
    g_weaponBloodTable20b2f68.ForEach(Function4b6180);
    g_weaponBloodTable20b2f68.Clear();
}
