// Source exposure: mixed (sibling game-code names and body, through the included merged array header; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x151140 EnchantmentItem_151140::Function151140
// CI hash: 0x151140 ?Function151140@EnchantmentItem_151140@@QEAAXPEAUEffect_151140@@@Z
// Adapted bodies: none here; the instantiated BSTArray::Add is the merged one of reconstruction/bscore/BSTArray_3aa130.h, whose own notice names its source
#include "EnchantmentItem_151140.h"

// Adds an effect, up to 255 of them. An effect that monitors the use of the item is added only once.
void EnchantmentItem_151140::Function151140(Effect_151140* a_effect)
{
    if (!a_effect || a_effect->IsUsageMonitorEffect()) {
        if (FindUsageMonitorEffect()) {
            return;
        }
    }
    if (effects.iSize < kMaxEffects) {
        effects.Add(a_effect);
        if (a_effect->Function1489c0()) {
            ++hostileCount;
        }
        avEffectSetting = nullptr;
    }
}
