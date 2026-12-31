// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2a1000, Pos_2a1000, Scale_2a1000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Pos_2a1000
{
    float         x;     // 00
    float         y;     // 04
    float         z;     // 08
    std::uint32_t unk0C; // 0C
    void*         cell;  // 10
};
static_assert(offsetof(Pos_2a1000, cell) == 0x10, "Pos_2a1000::cell offset");

struct Scale_2a1000
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(offsetof(Scale_2a1000, z) == 0x08, "Scale_2a1000::z offset");

float Function2a1000(const Pos_2a1000* a_a, const Pos_2a1000* a_b, const Scale_2a1000* a_scale);  // compared: 0x2a1000
