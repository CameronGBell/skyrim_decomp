// Source exposure: mixed (2013 map symbol names and the sibling fo4-private body of BSTArray::Add, through the included FreeFunction_125c000.h; the pinned image listing).
// Code origin: another instance of the matched 0x125c000; the array is included from reconstruction/unmapped/support/FreeFunction_125c000.h.
// Adapted bodies: none here; those of the array are named in FreeFunction_125c000.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element12626c0: STANDIN GUESS(low); only the element size is known
// value: GUESS(low)
// BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there; the copy makes one when the array grows
#pragma once

#include <cstdint>

#include "FreeFunction_125c000.h"

// An element of the array at 0x1C8 of the calling object; only its size is known.
struct Element12626c0
{
    std::uint32_t value;  // 00
};
static_assert(sizeof(Element12626c0) == 0x4, "Element12626c0 size");
