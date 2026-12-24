// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118bc90, Block118bc90, Obj118bc90, block668: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block118bc90
{
    std::uint32_t part00;  // 00
    std::uint32_t part04;  // 04
    std::uint32_t part08;  // 08
    std::uint32_t part0C;  // 0C
    std::uint32_t part10;  // 10
};
static_assert(offsetof(Block118bc90, part04) == 0x04, "part04 offset");
static_assert(offsetof(Block118bc90, part08) == 0x08, "part08 offset");
static_assert(offsetof(Block118bc90, part0C) == 0x0C, "part0C offset");
static_assert(offsetof(Block118bc90, part10) == 0x10, "part10 offset");

struct Obj118bc90
{
    std::uint8_t unk00[0x668];  // 00
    Block118bc90 block668;      // 668
};
static_assert(offsetof(Obj118bc90, block668) == 0x668, "block668 offset");

void Function118bc90(Obj118bc90* src, Block118bc90* out, bool clear);
