// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h; bshavok/SpliceArray_ac1ed0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_10eca80, Function10eca80, a_allocator, a_index, a_removed, a_items, a_added: GUESS(low)
// Element_10eca80, value: GUESS(low) STANDIN; eight bytes copied as they are, what they hold is not known
// newSize, behind, gap, i: GUESS(low)
// SpliceArray_ac1ed0, MoveMemory_ac1ed0: from bshavok/SpliceArray_ac1ed0.h, labelled there
#pragma once

#include <cstdint>

#include "SpliceArray_ac1ed0.h"

struct Element_10eca80
{
    std::uint64_t value;  // 00
};
static_assert(sizeof(Element_10eca80) == 0x8, "Element_10eca80 size");

struct SpliceArray_10eca80 : public SpliceArray_ac1ed0<Element_10eca80>
{
    // Removes some elements from the middle and builds copies of others in their place.
    void Function10eca80(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_10eca80* a_items, int a_added);  // compared: 0x10eca80
};
static_assert(sizeof(SpliceArray_10eca80) == 0x10, "SpliceArray_10eca80 size");
