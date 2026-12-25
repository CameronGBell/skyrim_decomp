// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93f8d0 GuardedItems::Destroy
// CI hash: 0x93f8d0 ?Destroy@GuardedItems@@QEAAXII@Z
// Adapted bodies: none
#include "GuardedItems_93f8d0.h"

// The array keeps its size; the caller sets it.
void GuardedItems::Destroy(std::uint32_t a_index, std::uint32_t a_count)
{
    GuardedItem* item = QBuffer() + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item[i].~GuardedItem();
    }
}
