// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d1cb0 BGSAttackDataForm::Function1d1cb0
// Adapted bodies: none
#include "BGSAttackDataForm_1d1cb0.h"

// Creates the attack data map on first use: the pointer is assigned through the
// intrusive pointer, which keeps the new map and releases whatever it replaced.
void BGSAttackDataForm::Function1d1cb0()
{
    if (attackDataMap._ptr) {
        return;
    }
    attackDataMap = new BGSAttackDataMap();
}
