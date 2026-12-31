// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FixedVector_1404890.h and FixedText1271270.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MovableText1404d50, AppendFixedText_1404d50, a_other: GUESS(low) STANDIN
// bnet::impl::FixedVector, GrowthAllocator, FixedText1271270, length, text: declared and labelled in the included headers.
// Adapted bodies: emplace_back and warnCapacityExceeded from FixedVector_1404890.h; GrowthAllocator from GrowthAllocator.h; move body from TextWithWords13f2610.h (CC0-1.0).
#pragma once

#include <cstddef>
#include <vector>

#include "../buffers/FixedText1271270.h"
#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// Appends characters into a FixedText1271270 buffer.
void AppendFixedText_1404d50(FixedText1271270* a_self, const char* a_text, std::size_t a_count);  // callee at 0x1271270

// Fixed-capacity text element with default initialization and emptying move constructor.
class MovableText1404d50 : public FixedText1271270
{
public:
    MovableText1404d50()
    {
        length = 0;
        text[0] = 0;
    }

    // noexcept: the compared exception data has a terminate state covering this move construction.
    MovableText1404d50(MovableText1404d50&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        AppendFixedText_1404d50(this, a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};
static_assert(sizeof(MovableText1404d50) == 0x60, "MovableText1404d50 size");

template <>
void std::vector<MovableText1404d50, GrowthAllocator<MovableText1404d50>>::_Xlength();  // callee at 0x1274180

template <>
void std::vector<MovableText1404d50, GrowthAllocator<MovableText1404d50>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1273970

template <>
template <>
MovableText1404d50* std::vector<MovableText1404d50, GrowthAllocator<MovableText1404d50>>::_Emplace_reallocate<MovableText1404d50>(MovableText1404d50* const, MovableText1404d50&&);  // callee at 0x12657a0

template <>
template <>
MovableText1404d50* std::vector<MovableText1404d50, GrowthAllocator<MovableText1404d50>>::_Emplace_reallocate<>(MovableText1404d50* const);  // callee at 0x13f49d0
