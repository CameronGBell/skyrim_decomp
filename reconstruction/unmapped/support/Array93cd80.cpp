// Source exposure: mixed (CrashLogger PDB name; the 2013 symbol map; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x2d6000 (unmapped/support/Array2d6000.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x93cd80 Array93cd80::Erase_93cd80
// Adapted bodies: the compared body, the same as that of its twin 0x2d6000 (unmapped/support/Array2d6000.cpp)
// CI hash: 0x93cd80 ?Erase_93cd80@Array93cd80@@QEAA?AUIterator93cd80@@AEBU2@@Z
#include "Array93cd80.h"

// Removes the item at a_where by moving the last item into its place. Returns the same position, or a null iterator
// once the array is empty.
Iterator93cd80 Array93cd80::Erase_93cd80(const Iterator93cd80& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    RemoveRange(index, 1);
    if (size == 0) {
        return Iterator93cd80();
    }
    return Iterator93cd80(&data[index]);
}
