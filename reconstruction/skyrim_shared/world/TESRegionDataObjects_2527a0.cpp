// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling names through the merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2527a0 TESRegionDataObjects_2527a0::ConstructSelf
// Adapted bodies: none
#include "TESRegionDataObjects_2527a0.h"

// Makes a copy of this region data.
TESRegionData_251d00* TESRegionDataObjects_2527a0::ConstructSelf()
{
    return new TESRegionDataObjects_2527a0(this);
}
