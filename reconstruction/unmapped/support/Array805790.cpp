// Source exposure: mixed (CrashLogger PDB name; the 2013 symbol map, through Array2d6000.h; the pinned image listing).
// Code origin: stamped as a twin of 0x2d6000 (unmapped/support/Array2d6000.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x805790 Array805790::Erase_805790
// Adapted bodies: Array2d6000::Erase_2d6000, from unmapped/support/Array2d6000.cpp
// CI hash: 0x805790 ?Erase_805790@Array805790@@QEAA?AUIterator2d6000@@AEBU2@@Z
#include "Array805790.h"

// Removes the item at a_where; the caller gets the same position back, or a null iterator once the array is empty.
Iterator2d6000 Array805790::Erase_805790(const Iterator2d6000& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    RemoveRange(index, 1);
    if (size == 0) {
        return Iterator2d6000();
    }
    return Iterator2d6000(&data[index]);
}
