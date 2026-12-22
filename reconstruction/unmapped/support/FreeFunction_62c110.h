// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function62c110, Entry62c110, Holder62c110, unk00, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry62c110
{
    ~Entry62c110();  // external: 0xeb1100

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Entry62c110) == 0x8, "Entry62c110 size");

struct Holder62c110
{
    Entry62c110* entry;  // 00
};

void Function62c110(Holder62c110* a_holder);  // compared: 0x62c110
