// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x15edf40 ItemStack_15edf40::RemoveLast
#include "ItemStack_15edf40.h"

// Takes the last item off the stack and deletes it. An empty stack stays as it is.
void ItemStack_15edf40::RemoveLast()
{
    if (items.size() > 0) {
        StackItem_15edf40* const last = items.back();
        items.pop_back();
        delete last;
    }
}
