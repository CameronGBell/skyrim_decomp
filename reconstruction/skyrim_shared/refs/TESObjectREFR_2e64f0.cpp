// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h, skyrim_shared/world/TESWorldSpace_30e510.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e64f0 TESObjectREFR::Function2e64f0
// CI hash: 0x2e64f0 ?Function2e64f0@TESObjectREFR@@QEAAAEBVBSFixedString@@XZ
// Adapted bodies: none known.
// BSFixedString, AutoMemContext: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#include "TESObjectREFR_2e64f0.h"

// Returns the name of the place the reference is in: the interior cell's, else the world space's for the position.
const BSFixedString& TESObjectREFR::Function2e64f0()
{
    // 0x46: the memory context the function sets; what it stands for is not known
    AutoMemContext context(0x46);
    if (parentCell && parentCell->IsInteriorCell()) {
        return parentCell->fullName;
    }

    TESWorldSpace* cellSpace = GetCellWorldSpace();
    if (cellSpace) {
        return *cellSpace->Function30e510(data.location);
    }

    // literal: OBSERVED; empty string
    static BSFixedString empty("");
    return empty;
}
