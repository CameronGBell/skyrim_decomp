// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the copy is the member of the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, CopyTo: declared and labelled in the included header
// Element4bf480, unk00, unk04, unk08, a_other: GUESS(low); only the widths and first values of the fields of the element are known
#pragma once

#include "BSTArray_ce0a20.h"

// An element of two numbers and a short one; the fields are assigned one at a time.
struct Element4bf480
{
    // An empty element: all bits set in the first and last field, nothing in the middle one.
    Element4bf480()
    {
        unk04 = 0;
        unk08 = 0xFFFF;
        unk00 = 0xFFFFFFFF;
    }

    // Assigns the three fields in order.
    Element4bf480& operator=(const Element4bf480& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Element4bf480) == 0x0C, "Element4bf480 size");

// noinline: the target calls the append at 0x4bf480 out of line; no merged unit compiles it.
extern template std::uint32_t BSTArray<Element4bf480, BSTArrayHeapAllocator>::Add(const Element4bf480&);
