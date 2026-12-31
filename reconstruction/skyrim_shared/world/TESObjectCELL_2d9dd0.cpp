// Source exposure: mixed (the pinned image listing; community declarations; sibling sources, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d9dd0 TESObjectCELL::Function2d9dd0
// Adapted bodies: none.
// kCellMemoryContext, kChangeFlag2d9dd0, context, reference: GUESS(low)
#include "TESObjectCELL_2d9dd0.h"

namespace
{
    // guess: the allocation context used for cell data
    constexpr std::uint32_t kCellMemoryContext = 0x6A;
    // guess: a bit of the form's change flags; its meaning is not known
    constexpr std::uint32_t kChangeFlag2d9dd0 = 0x4000000;
}

// Drops the handle from the loaded cell and marks the change off the named object, under the cell memory context.
void TESObjectCELL::Function2d9dd0(ObjectRefHandle& a_handle)
{
    AutoMemContext context(kCellMemoryContext);
    if (loadedData) {
        loadedData->activatingRefs.Remove(a_handle.handle);
    }
    ObjectRefPtr reference(a_handle);
    if (reference) {
        reference->RemoveChange(kChangeFlag2d9dd0);
    }
}
