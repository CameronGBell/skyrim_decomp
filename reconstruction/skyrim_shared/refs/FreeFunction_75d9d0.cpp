// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75d9d0 Function75d9d0
// CI hash: 0x75d9d0 ?Function75d9d0@@YA_NPEBVTESObjectREFR@@@Z
// Labels: in the header of this unit.
// Adapted bodies: none known.
#include "FreeFunction_75d9d0.h"

// 0x75d9d0
// Whether the reference stands in one of the world spaces of the default list.
bool Function75d9d0(const TESObjectREFR* a_ref)
{
    bool listed = false;
    TESForm* list = GetDefaultObject(kDefaultWorldList);
    const TESWorldSpace* worldSpace = a_ref->GetWorldSpace();
    if (list && Function320140(list, worldSpace) >= 0) {
        listed = true;
    }
    return listed;
}
