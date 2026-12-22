// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb4f050 Ownerb4f050::SortIfDirty
// CI hash: 0xb4f050 ?SortIfDirty@Ownerb4f050@@UEAAXXZ
// Adapted bodies: none
#include "Ownerb4f050_b4f050.h"

// Sorts the items when more than one is held and the dirty flag is set, then clears the flag.
void Ownerb4f050::SortIfDirty()
{
    if (dirty) {
        if (count > 1) {
            Lessb4f050 less;
            SortRangeb4f0a0(items, 0, count - 1, less);
        }
        dirty = 0;
    }
}
