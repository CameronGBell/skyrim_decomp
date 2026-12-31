// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x307300 TESWaterForm_307300::GetPlaceableLODWater
// Adapted bodies: the steps of GetPlaceableLODWater, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:443
#include "TESWaterForm_307300.h"

// Gives the activator that stands for this water far away; the first call makes it.
TESObjectACTI_307300* TESWaterForm_307300::GetPlaceableLODWater()
{
    if (placeableLODWater) {
        return placeableLODWater;
    }
    placeableLODWater = new TESObjectACTI_307300;
    SetTemporary1e6260(placeableLODWater);
    placeableLODWater->flags |= TESObjectACTI_307300::kFlagLODWater;
    placeableLODWater->waterForm = this;
    return placeableLODWater;
}
