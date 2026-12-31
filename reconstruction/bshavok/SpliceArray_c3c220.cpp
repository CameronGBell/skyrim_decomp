// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h; bshavok/SpliceArray_ac1ed0.h and bshavok/FreeFunction_11234f0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc3c220 SpliceArray_c3c220::Functionc3c220
// CI hash: 0xc3c220 ?Functionc3c220@SpliceArray_c3c220@@QEAAXAEAVhkMemoryAllocator@@HHPEBUhkVector4_11234f0@@H@Z
// Labels: SpliceArray_c3c220.h.
// Adapted bodies: SpliceArray_c3c220::Functionc3c220, adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp).
#include "SpliceArray_c3c220.h"

// Removes some elements from the middle and assigns others in their place.
void SpliceArray_c3c220::Functionc3c220(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const hkVector4_11234f0* a_items, int a_added)
{
    const int newSize = _size - a_removed + a_added;
    const int behind = _size - a_index - a_removed;
    if (newSize > Capacity()) {
        Reserve(a_allocator, newSize);
    }
    MoveMemory_ac1ed0(_data + a_index + a_added, _data + a_index + a_removed, behind * static_cast<int>(sizeof(hkVector4_11234f0)));
    hkVector4_11234f0* const gap = _data + a_index;
    for (int i = 0; i < a_added; ++i) {
        gap[i] = a_items[i];
    }
    _size = newSize;
}
