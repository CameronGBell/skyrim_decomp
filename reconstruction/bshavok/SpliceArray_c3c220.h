// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bshavok/hkArrayUtil.h; bshavok/SpliceArray_ac1ed0.h and bshavok/FreeFunction_11234f0.h, labelled there).
// Code origin: adapted from 0xb39cd0 (reconstruction/bshavok/SpliceArray_b39cd0.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_c3c220, Functionc3c220, a_allocator, a_index, a_removed, a_items, a_added: GUESS(low)
// hkVector4_11234f0: from bshavok/FreeFunction_11234f0.h, labelled there; that the elements are vectors is not certain, only their size and alignment are
// newSize, behind, gap, i: GUESS(low)
// SpliceArray_ac1ed0, Capacity, Reserve, MoveMemory_ac1ed0: from bshavok/SpliceArray_ac1ed0.h, labelled there
// hkMemoryAllocator, _data, _size: from the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "SpliceArray_ac1ed0.h"
#include "FreeFunction_11234f0.h"

struct SpliceArray_c3c220 : public SpliceArray_ac1ed0<hkVector4_11234f0>
{
    // Removes some elements from the middle and assigns others in their place.
    void Functionc3c220(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const hkVector4_11234f0* a_items, int a_added);  // compared: 0xc3c220
};
static_assert(sizeof(SpliceArray_c3c220) == 0x10, "SpliceArray_c3c220 size");
