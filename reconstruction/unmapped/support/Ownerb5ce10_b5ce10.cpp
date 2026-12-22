// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkArray.h, labelled there; names from the included bshavok/hkArrayUtil.h, labelled there; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb5ce10 Ownerb5ce10::AppendPointers
// Adapted bodies: none.
// CI hash: 0xb5ce10 ?AppendPointers@Ownerb5ce10@@QEAAXAEAVhkMemoryAllocator@@PEBQEAXH@Z
#include "Ownerb5ce10_b5ce10.h"

#include "../../bshavok/hkArrayUtil.h"

// Reserves room for count more pointers when the capacity is short, then copies them in and grows the size.
void Ownerb5ce10::AppendPointers(hkMemoryAllocator& a_allocator, void* const* a_source, int a_count)
{
    int newSize = _size + a_count;
    if (newSize > (_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        int capacity = _capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < newSize) {
            int doubled = capacity * 2;
            hkArrayUtil::_reserve(a_allocator, this, newSize < doubled ? doubled : newSize, kPointerSize);
        }
    }
    void** destination = _data + _size;
    for (int i = 0; i < a_count; ++i) {
        destination[i] = a_source[i];
    }
    _size = newSize;
}
