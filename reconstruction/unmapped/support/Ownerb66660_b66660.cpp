// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4f050 (unmapped/support/Ownerb4f050_b4f050): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb66660 Ownerb66660::SortIfDirty
// CI hash: 0xb66660 ?SortIfDirty@Ownerb66660@@UEAAXXZ
// Adapted bodies: none
#include "Ownerb66660_b66660.h"

// Sorts the items when more than one is held and the dirty flag is set, then clears the flag.
void Ownerb66660::SortIfDirty()
{
    if (dirty) {
        if (count > 1) {
            Lessb66660 less;
            SortRangeb66d70(items, 0, count - 1, less);
        }
        dirty = 0;
    }
}
