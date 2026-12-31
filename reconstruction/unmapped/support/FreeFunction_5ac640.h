// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and string come from the included headers.
// Function5ac640, Item_5ac640: GUESS(low) STANDIN
// unk00, unk04, str08, str18, a_src, a_dst, a_item: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSString: from bscore/BSTArray_ce0a20.h and bscore/BSString_10d710.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

struct Item_5ac640
{
    Item_5ac640();   // callee at 0x125ac80, declared only
    ~Item_5ac640();  // callee at 0x125ad10, declared only

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      str08;  // 08
    BSString      str18;  // 18
};
static_assert(sizeof(Item_5ac640) == 0x28, "Item_5ac640 size");

// noinline: callee at 0x58f0e0 is out of line in the image
extern template std::uint32_t BSTArray<Item_5ac640, BSTArrayHeapAllocator>::Add(const Item_5ac640& a_item);

// Copies the elements of a heap array of Item_5ac640 into another heap array.
bool Function5ac640(const BSTArray<Item_5ac640, BSTArrayHeapAllocator>* a_src,
                    BSTArray<Item_5ac640, BSTArrayHeapAllocator>&       a_dst);  // compared: 0x5ac640
