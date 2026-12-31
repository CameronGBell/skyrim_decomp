// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21a280 Function21a280
// CI hash: 0x21a280 ?Function21a280@@YA_NPEAVSlotNames21a280@@AEAV?$BSTArray@VBSFixedString@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_21a280.h"

// Appends the name of every slot that has one to a_names; returns whether there is any.
bool Function21a280(SlotNames21a280* a_owner, BSScrapArray<BSFixedString>& a_names)
{
    bool found = false;
    BSFixedString name;
    for (std::uint32_t slot = 0; slot < kSlotCount; ++slot) {
        if (Function21e4d0(a_owner, slot, name)) {
            a_names.Add(name);
            found = true;
        }
    }
    return found;
}
