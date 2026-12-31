// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h and bshavok/hkVector4.h; bshavok/SpliceArray_ac1ed0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbac770 SpliceArray_bac770::Functionbac770
// CI hash: 0xbac770 ?Functionbac770@SpliceArray_bac770@@QEAAXAEAVhkMemoryAllocator@@HHPEBUElement_bac770@@H@Z
// Labels: SpliceArray_bac770.h.
// Adapted bodies: SpliceArray_bac770::Functionbac770, adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp).
#include "SpliceArray_bac770.h"

#include <new>

// Removes some elements from the middle and builds copies of others in their place.
void SpliceArray_bac770::Functionbac770(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_bac770* a_items, int a_added)
{
    const int newSize = _size - a_removed + a_added;
    const int behind = _size - a_index - a_removed;
    if (newSize > Capacity()) {
        Reserve(a_allocator, newSize);
    }
    MoveMemory_ac1ed0(_data + a_index + a_added, _data + a_index + a_removed, behind * static_cast<int>(sizeof(Element_bac770)));
    Element_bac770* const gap = _data + a_index;
    for (int i = 0; i < a_added; ++i) {
        new (&gap[i]) Element_bac770(a_items[i]);
    }
    _size = newSize;
}
