// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h; bshavok/SpliceArray_ac1ed0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_c746e0, Functionc746e0, a_allocator, a_index, a_removed, a_items, a_added: GUESS(low)
// Element_c746e0, unk00, unk08: GUESS(low) STANDIN; sixteen bytes that are copied together, what they hold is not known
// newSize, behind, gap, i: GUESS(low)
// SpliceArray_ac1ed0, Capacity, Reserve, MoveMemory_ac1ed0: from bshavok/SpliceArray_ac1ed0.h, labelled there
// hkMemoryAllocator, _data, _size: from the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "SpliceArray_ac1ed0.h"

struct Element_c746e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element_c746e0) == 0x10, "Element_c746e0 size");

struct SpliceArray_c746e0 : public SpliceArray_ac1ed0<Element_c746e0>
{
    // Removes some elements from the middle and builds copies of others in their place.
    void Functionc746e0(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_c746e0* a_items, int a_added);  // compared: 0xc746e0
};
static_assert(sizeof(SpliceArray_c746e0) == 0x10, "SpliceArray_c746e0 size");
