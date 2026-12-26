// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the append adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h without its failure test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6036b0: GUESS(low); no owner evidence, named by address
// Item6036b0, Triple6036b0, Item6036b0::Item6036b0, Triple6036b0::Triple6036b0, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk20, a_array, a_item, a_rhs, index: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// Three words copied together.
struct Triple6036b0
{
    // Copies the three words one by one.
    Triple6036b0(const Triple6036b0& a_rhs) :
        unk00(a_rhs.unk00), unk04(a_rhs.unk04), unk08(a_rhs.unk08)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// An element: seven words and an array of words.
struct Item6036b0
{
    // Copies the members one by one.
    Item6036b0(const Item6036b0& a_rhs) :
        unk00(a_rhs.unk00), unk0C(a_rhs.unk0C),
        unk10(a_rhs.unk10), unk14(a_rhs.unk14), unk18(a_rhs.unk18), unk20(a_rhs.unk20)
    {}

    Triple6036b0 unk00;                                    // 00
    std::uint32_t unk0C;                                   // 0C
    std::uint32_t unk10;                                   // 10
    std::uint32_t unk14;                                   // 14
    std::uint32_t unk18;                                   // 18
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk20;  // 20
};

std::uint32_t Function6036b0(BSTArray<Item6036b0, BSTArrayHeapAllocator>& a_array, const Item6036b0& a_item);
