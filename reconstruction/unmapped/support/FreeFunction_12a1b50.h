// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a1b50, Item_12a1b50, Range_12a1b50, Release_12a1b50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_12a1b50 {
    std::uint8_t unk00[0x08];
    void* field08;
    std::uint8_t unk10[0x30];
    void* field40;
    std::uint8_t unk48[0x08];
    void* field50;
    std::uint8_t unk58[0x08];
};
static_assert(offsetof(Item_12a1b50, field08) == 0x08, "Item_12a1b50::field08 offset");
static_assert(offsetof(Item_12a1b50, field40) == 0x40, "Item_12a1b50::field40 offset");
static_assert(offsetof(Item_12a1b50, field50) == 0x50, "Item_12a1b50::field50 offset");
static_assert(sizeof(Item_12a1b50) == 0x60, "Item_12a1b50 size");

struct Range_12a1b50 {
    Item_12a1b50* begin00;
    Item_12a1b50* end08;
};
static_assert(offsetof(Range_12a1b50, begin00) == 0x00, "Range_12a1b50::begin00 offset");
static_assert(offsetof(Range_12a1b50, end08) == 0x08, "Range_12a1b50::end08 offset");

void Release_12a1b50(void** a_field);

void Function12a1b50(Range_12a1b50* a_range);
