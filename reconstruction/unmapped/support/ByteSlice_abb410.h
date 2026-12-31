// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteSlice_abb410, Compare_abb410: GUESS(low); lexicographical byte-range comparator returning -1, 0, or 1
#pragma once

#include <cstdint>

struct ByteSlice_abb410
{
    const char* begin;  // 00
    const char* end;    // 08

    int Compare(const ByteSlice_abb410& other) const;
};
