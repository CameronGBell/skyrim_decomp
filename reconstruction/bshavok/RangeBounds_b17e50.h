// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RangeBounds_b17e50, RangeEntry_b17e50, unk00, minVal, maxVal, unk18, entries, count, unk9c, defaultMin, defaultMax, ComputeMinMax, a_outMin, a_outMax: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RangeEntry_b17e50
{
    std::uint64_t unk00[2];  // 00
    float         minVal;    // 10
    float         maxVal;    // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(RangeEntry_b17e50) == 0x20, "RangeEntry_b17e50 size");

struct RangeBounds_b17e50
{
    void ComputeMinMax(float& a_outMin, float& a_outMax) const;

    std::uint64_t      unk00[18];   // 00
    RangeEntry_b17e50* entries;     // 90
    std::int32_t       count;       // 98
    std::uint32_t      unk9c;       // 9C
    std::uint64_t      unka0[4];    // A0
    float              defaultMin;  // C0
    float              defaultMax;  // C4
};
static_assert(offsetof(RangeBounds_b17e50, entries) == 0x90, "entries offset");
static_assert(offsetof(RangeBounds_b17e50, defaultMin) == 0xC0, "defaultMin offset");
