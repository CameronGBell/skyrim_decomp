// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names and 2013 symbol map names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa3820 ResizeBuffer_aa3820
// Adapted bodies: none.
#include "FreeFunction_aa3820.h"

#include <cstring>

// Move into the caller's buffer if it has spare room, or resize the allocated buffer.
// guess: the allocator owns the old storage because both paths free or resize it.
// The resize path appears to require clear capacity flags because it uses the full field as a count.
void ResizeBuffer_aa3820(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize, void* a_buffer, int a_capacity)
{
    hkArray<void>& array = *static_cast<hkArray<void>*>(a_array);
    if (a_buffer && array._size < a_capacity) {
        std::memcpy(a_buffer, array._data, array._size * a_elementSize);
        a_allocator.BufFree(array._data, (array._capacityAndFlags & hkArrayUtil::kCapacityMask) * a_elementSize);
        array._data = a_buffer;
        array._capacityAndFlags = a_capacity | hkArray<void>::kDontDeallocate;
    } else {
        int bytes = a_capacity * a_elementSize;
        array._data = a_allocator.BufRealloc(array._data, array._capacityAndFlags * a_elementSize, bytes);
        array._capacityAndFlags = bytes / a_elementSize;
    }
}
