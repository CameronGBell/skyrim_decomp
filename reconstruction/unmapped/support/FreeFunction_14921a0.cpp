// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14921a0 Function14921a0
// Adapted bodies: none.
#include "FreeFunction_14921a0.h"

// Test whether the selected entry belongs to the active mask for this context.
bool Function14921a0(Set_14921a0* set, void* context, void** key, bool alternate)
{
    unsigned bit = 0;
    const unsigned mode = set->flags & 3;
    if (mode == 3 || (!alternate && mode == 2)) {
        auto* entry = Find_14921a0(set, *key);
// The mask represents at most 32 entries.
        if (entry)
            bit = 1u << (entry - set->entries);
    }
    return (Mask_14921a0(set, context, alternate) & bit) != 0;
}
