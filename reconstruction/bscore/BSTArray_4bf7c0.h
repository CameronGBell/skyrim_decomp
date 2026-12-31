// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the copy is the member of the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, CopyTo: declared and labelled in the included header
// Element4bf500, unk00, unk04, unk08, a_other: GUESS(low); only the widths of the fields of the element are known
#pragma once

#include "BSTArray_ce0a20.h"

// An element of three fields that are assigned one at a time.
struct Element4bf500
{
    // An empty element is all zero.
    Element4bf500() : unk00(0.0f), unk04(0.0f), unk08(0.0f) {}

    // Assigns the three fields in order.
    Element4bf500& operator=(const Element4bf500& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    float unk00;  // 00  guess: a float; only the width is certain
    float unk04;  // 04
    float unk08;  // 08
};
static_assert(sizeof(Element4bf500) == 0x0C, "Element4bf500 size");

// noinline: the target calls the append at 0x4bf500 out of line; no merged unit compiles it.
extern template std::uint32_t BSTArray<Element4bf500, BSTArrayHeapAllocator>::Add(const Element4bf500&);
