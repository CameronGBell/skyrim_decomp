// Source exposure: mixed (CrashLogger PDB name; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d6000 Array2d6000::Erase_2d6000
// Adapted bodies: none
// CI hash: 0x2d6000 ?Erase_2d6000@Array2d6000@@QEAA?AUIterator2d6000@@AEBU2@@Z
#include "Array2d6000.h"

// Removes the item at a_where; the caller gets the same position back, or a null iterator once the array is empty.
Iterator2d6000 Array2d6000::Erase_2d6000(const Iterator2d6000& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    RemoveRange(index, 1);
    if (size == 0) {
        return Iterator2d6000();
    }
    return Iterator2d6000(&data[index]);
}
