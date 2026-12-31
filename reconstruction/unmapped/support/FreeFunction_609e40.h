// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_a78760.h and bscore/BSTArray_ce0a20.h also sibling names and bodies, 2013 map names, the image's type information, CrashLogger PDB names and community declarations).
// Code origin: from the pinned image listing, following the merged unit FreeFunction_a78760.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function609e40, Owner_609e40, first, second, unk00, a_owner, a_key, i, item: GUESS(low) STANDIN
// Item_a78760, GetKey, Matches, Key_a6ff20: from unmapped/support/FreeFunction_a78760.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_a78760.h"

// Holds two lists of items.
struct Owner_609e40
{
    std::uint8_t                                  unk00[0x28];  // 00
    BSTArray<Item_a78760*, BSTArrayHeapAllocator> first;        // 28
    BSTArray<Item_a78760*, BSTArrayHeapAllocator> second;       // 40
};
static_assert(offsetof(Owner_609e40, first) == 0x28, "Owner_609e40::first offset");
static_assert(offsetof(Owner_609e40, second) == 0x40, "Owner_609e40::second offset");

Item_a78760* Function609e40(Owner_609e40* a_owner, Key_a6ff20 a_key);  // compared: 0x609e40
