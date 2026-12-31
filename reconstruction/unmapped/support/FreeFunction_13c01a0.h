// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// recordStride, InlineVec_13c01a0, Comp_13c01a0, SortRange_13c01a0, Function13c01a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Sorting only needs the byte stride. The element fields are unknown.
constexpr std::ptrdiff_t recordStride = 0xA8;

struct Comp_13c01a0
{
};

struct InlineVec_13c01a0
{
    std::uint8_t* heapData00;
    std::uint8_t* inlineSentinel08;
    std::uint8_t unk10[0x08];
    std::size_t size18;
    std::uint8_t inlineData20[recordStride];  // inferred single inline record

    inline std::uint8_t* Begin()
    {
        if (heapData00 == inlineSentinel08) {
            return inlineData20;
        }
        return heapData00;
    }

    inline std::uint8_t* End()
    {
        if (heapData00 != inlineSentinel08) {
            return heapData00 + size18 * recordStride;
        }
        return inlineData20 + size18 * recordStride;
    }
};

static_assert(offsetof(InlineVec_13c01a0, inlineSentinel08) == 0x08, "layout");
static_assert(offsetof(InlineVec_13c01a0, size18) == 0x18, "layout");
static_assert(offsetof(InlineVec_13c01a0, inlineData20) == 0x20, "layout");

void SortRange_13c01a0(std::uint8_t* a_first, std::uint8_t* a_last, std::ptrdiff_t a_count, Comp_13c01a0 a_comp);

void Function13c01a0(InlineVec_13c01a0* a_vec);
