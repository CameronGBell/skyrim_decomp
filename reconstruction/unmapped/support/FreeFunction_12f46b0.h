// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12f46b0, Item12f46b0, Helper10d6a0, str38, str48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item12f46b0
{
    std::uint8_t unk00[0x38];  // 00
    std::uint8_t str38[0x10];  // 38
    std::uint8_t str48[0x10];  // 48
};
static_assert(sizeof(Item12f46b0) == 0x58, "Item12f46b0 size");
static_assert(offsetof(Item12f46b0, str38) == 0x38, "str38 offset");
static_assert(offsetof(Item12f46b0, str48) == 0x48, "str48 offset");

extern void Helper10d6a0(void* str);  // external: 0x10d6a0

void Function12f46b0(void* unused, Item12f46b0* begin, Item12f46b0* end);
