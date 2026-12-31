// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Range_120f660, Function120f660, unk00, lo, hi, a_value, a_range: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_120f660
{
    std::uint8_t unk00[0x20];  // 00
    float        lo;           // 20
    float        hi;           // 24
};
static_assert(offsetof(Range_120f660, lo) == 0x20, "Range_120f660::lo offset");
static_assert(offsetof(Range_120f660, hi) == 0x24, "Range_120f660::hi offset");

float Function120f660(float a_value, const Range_120f660* a_range);  // compared: 0x120f660
