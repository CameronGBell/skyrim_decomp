// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4f050 (unmapped/support/Ownerb4f050_b4f050): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb62640 Ownerb62640::SortIfDirty
// CI hash: 0xb62640 ?SortIfDirty@Ownerb62640@@UEAAXXZ
// Adapted bodies: none
#include "Ownerb62640_b62640.h"

// Sorts the items when more than one is held and the dirty flag is set, then clears the flag.
void Ownerb62640::SortIfDirty()
{
    if (dirty) {
        if (count > 1) {
            Lessb62640 less;
            SortRangeb62c00(items, 0, count - 1, less);
        }
        dirty = 0;
    }
}
