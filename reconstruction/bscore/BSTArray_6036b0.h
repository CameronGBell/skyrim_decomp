// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element6036b0, weight, first, second, items: GUESS(low) STANDIN; the layout and member names of Sample602010 in the merged unmapped/support/Obj602010.h, which calls the function AddSample602010 and whose array class cannot be copied
// NiPoint3: from the included header, labelled there
#pragma once

#include <cstdint>

#include "BSTArray_ce0a20.h"
#include "../gamebryo/nimain/NiPoint3_331c458.h"

// An element: a weight, two points and a list of numbers.
struct Element6036b0
{
    float                                          weight;  // 00
    NiPoint3                                       first;   // 04
    NiPoint3                                       second;  // 10
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> items;   // 20
};
static_assert(sizeof(Element6036b0) == 0x38, "Element6036b0 size");
