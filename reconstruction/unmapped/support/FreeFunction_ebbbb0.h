// Source exposure: mixed (engine array declarations in the repo; the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AppendPairInContext, PairEbbbb0, kContext59, a_array, a_first, a_second, first, second, context, index, pair: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// Two pointer-sized values stored together in an array.
struct PairEbbbb0
{
    void* first;   // 00
    void* second;  // 08
};

void AppendPairInContext(BSTArray<PairEbbbb0, BSTArrayHeapAllocator>& a_array, void* a_first, void* a_second);  // compared: 0xebbbb0
