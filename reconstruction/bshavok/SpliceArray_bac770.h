// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h and bshavok/hkVector4.h; bshavok/SpliceArray_ac1ed0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_bac770, Functionbac770, a_allocator, a_index, a_removed, a_items, a_added: GUESS(low)
// Element_bac770, unk00, unk10: GUESS(low) STANDIN; two vectors that are copied together, what they hold is not known
// hkVector4: from bshavok/hkVector4.h, labelled there
// newSize, behind, gap, i: GUESS(low)
// SpliceArray_ac1ed0, Capacity, Reserve, MoveMemory_ac1ed0: from bshavok/SpliceArray_ac1ed0.h, labelled there
// hkMemoryAllocator, _data, _size: from the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "SpliceArray_ac1ed0.h"
#include "hkVector4.h"

struct Element_bac770
{
    hkVector4 unk00;  // 00
    hkVector4 unk10;  // 10
};
static_assert(sizeof(Element_bac770) == 0x20, "Element_bac770 size");

struct SpliceArray_bac770 : public SpliceArray_ac1ed0<Element_bac770>
{
    // Removes some elements from the middle and builds copies of others in their place.
    void Functionbac770(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_bac770* a_items, int a_added);  // compared: 0xbac770
};
static_assert(sizeof(SpliceArray_bac770) == 0x10, "SpliceArray_bac770 size");
