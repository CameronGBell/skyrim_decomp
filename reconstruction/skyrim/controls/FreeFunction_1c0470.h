// Source exposure: mixed (the pinned image listing; the merged array header and the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1c0470, Item1c0470, Owner1c0470, Owner1c0470::unk000, ::items, Source1c0470, Source1c0470::unk00, ::items, a_owner, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

// What the arrays hold pointers to; not identified.
struct Item1c0470;

// The object whose list is replaced. The class is not identified; only the list is declared.
struct Owner1c0470
{
    std::uint8_t                                 unk000[0xDC0];  // 000
    BSTArray<Item1c0470*, BSTArrayHeapAllocator> items;          // DC0
};
static_assert(offsetof(Owner1c0470, items) == 0xDC0, "Owner1c0470::items offset");

// Where the new list comes from. The class is not identified; only the list is declared.
struct Source1c0470
{
    std::uint64_t                                unk00;  // 00
    BSTArray<Item1c0470*, BSTArrayHeapAllocator> items;  // 08
};

void Function1c0470(Owner1c0470& a_owner, const Source1c0470& a_source);  // compared: 0x1c0470
