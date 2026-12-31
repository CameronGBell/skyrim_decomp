// Source exposure: mixed (pinned image listing, the public Fallout 4 sibling through BSTArray_3287b0.h, community and sibling declarations through BSTArray_3aa130.h).
// Code origin: instantiates the existing array template used at 0x4c0500 with a three-field record inferred from this copy.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_1_f4_mbstarray.cpp:246
// Add, AddUninitialized, ConstructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray3287b0, BSTArrayHeapAllocator: from bscore/BSTArray_3287b0.h and bscore/BSTArray_3aa130.h, labelled there
// Record8cef80: GUESS(low) STANDIN; only the three fields copied by the array are known
// first, second, third, a_other: GUESS(low); float stands in for each four-byte field as in Point4c0500, original types unknown
#pragma once

#include "BSTArray_3287b0.h"

struct Record8cef80
{
    // Copy each field of the source record into its new array slot.
    Record8cef80(const Record8cef80& a_other) :
        first(a_other.first), second(a_other.second), third(a_other.third)
    {}

    float first;   // 00
    float second;  // 04
    float third;   // 08
};
static_assert(sizeof(Record8cef80) == 12, "array element size");
