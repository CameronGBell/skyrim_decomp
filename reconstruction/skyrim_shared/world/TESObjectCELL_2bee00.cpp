// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bee00 TESObjectCELL::GetExteriorWaterHeight
// CI hash: 0x2bee00 ?GetExteriorWaterHeight@TESObjectCELL@@QEBAMXZ
// Adapted bodies: none
#include "TESObjectCELL_2bee00.h"

// Uses the cell's own height unless it reaches the limit that asks for the world's default.
// A height that is not a number stays the cell's own.
float TESObjectCELL::GetExteriorWaterHeight() const
{
    float height = kNoWaterHeight;
    if (ContainsWater() && !IsInteriorCell()) {
        if (!(waterHeight >= kOwnWaterHeightLimit)) {
            height = waterHeight;
        } else if (worldSpace) {
            height = worldSpace->GetDefaultWaterHeight();
        }
    }
    return height;
}
