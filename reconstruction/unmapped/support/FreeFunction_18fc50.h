// Source exposure: mixed (community headers; the Fallout 4 sibling, names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original declarations for the compared function. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Function18fc50: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); shape of BSTArray::Add
// a_array, a_value, index: GUESS(low)
// Element18fc50, value: STANDIN GUESS(low); only the element size is known
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// One four-byte element of the array.
struct Element18fc50
{
    std::uint32_t value;  // 00
};

// Appends a copy of the element and returns its index.
std::uint32_t Function18fc50(BSTArray<Element18fc50, BSTArrayHeapAllocator>& a_array, const Element18fc50& a_value);
