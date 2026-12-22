// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1289000, Entry_1289000, Range_1289000, Destroy50_128a250, Destroy28_10d6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1289000
{
    std::uint8_t unk00[0x28];  // 0x00
    std::uint8_t part28[0x28]; // 0x28
    std::uint8_t part50[0x28]; // 0x50
};
static_assert(sizeof(Entry_1289000) == 0x78, "Entry_1289000 size");
static_assert(offsetof(Entry_1289000, part28) == 0x28, "part28 offset");
static_assert(offsetof(Entry_1289000, part50) == 0x50, "part50 offset");

struct Range_1289000
{
    Entry_1289000* begin;  // 0x00
    Entry_1289000* end;    // 0x08
};
static_assert(offsetof(Range_1289000, end) == 0x08, "end offset");

void Destroy50_128a250(void* a_part);  // 0x128a250
void Destroy28_10d6a0(void* a_part);   // 0x10d6a0

void Function1289000(Range_1289000* a_range);  // compared: 0x1289000
