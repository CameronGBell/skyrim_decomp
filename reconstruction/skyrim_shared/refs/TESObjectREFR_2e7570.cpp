// Source exposure: mixed (the pinned image listing; community declarations; a function size from the CrashLogger PDB, no names; through MemoryManager.h, NiPointer.h, FO4 PDB hints and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7570 TESObjectREFR::Function2e7570
// Adapted bodies: none
#include "TESObjectREFR_2e7570.h"

#include "bscore/AutoMemContext.h"

// Builds a light record holding a_light and hands it to the extra data list, under the form allocation context.
void TESObjectREFR::Function2e7570(NiLight* a_light)
{
    AutoMemContext context(0x61);
    REFR_LIGHT* data = new REFR_LIGHT(a_light, -1.0f);
    extraList.Function15f7f0(data);
}
