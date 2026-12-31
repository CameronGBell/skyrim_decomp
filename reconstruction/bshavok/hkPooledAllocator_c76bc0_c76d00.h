// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// blockAlloc: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is omitted
// RoundSize_c76d00, Append_c76d00, T, a_size, a_array, a_allocator, a_value, alignment, address, padding, result, block, spare: GUESS(low)
// hkPooledAllocator_c76bc0, LargeBlockMap_c76bc0, Insert_c78610, hkArray, hkArrayUtil, hkMemoryAllocator: declared and labelled in the included headers
#pragma once

#include "hkPooledAllocator_c76bc0.h"

// Round a short request up to the next power of two.
inline std::uint32_t RoundSize_c76d00(std::uint32_t a_size)
{
    --a_size;
    a_size |= a_size >> 16;
    a_size |= a_size >> 8;
    a_size |= a_size >> 4;
    a_size |= a_size >> 2;
    a_size |= a_size >> 1;
    return a_size + 1;
}

// Append a block using the pool's array allocator in place of the container heap.
template <class T>
inline void Append_c76d00(hkArray<T>& a_array, hkMemoryAllocator& a_allocator, const T& a_value)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(a_allocator, &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_value;
    ++a_array._size;
}
