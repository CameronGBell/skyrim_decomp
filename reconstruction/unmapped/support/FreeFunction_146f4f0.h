// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function146f4f0, Elem_146f4f0, Range_146f4f0, Function1390cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_146f4f0
{
    std::uint8_t unk00[0x08];   // 00
    std::uint8_t sub08[0x30];   // 08
    std::uint8_t sub38[0x30];   // 38
};
static_assert(offsetof(Elem_146f4f0, sub08) == 0x08, "Elem_146f4f0::sub08 offset");
static_assert(offsetof(Elem_146f4f0, sub38) == 0x38, "Elem_146f4f0::sub38 offset");
static_assert(sizeof(Elem_146f4f0) == 0x68, "Elem_146f4f0 size");

struct Range_146f4f0
{
    Elem_146f4f0* begin00;  // 00
    Elem_146f4f0* end08;    // 08
};
static_assert(offsetof(Range_146f4f0, end08) == 0x08, "Range_146f4f0::end08 offset");

void Function1390cc0(void* a_sub);

void Function146f4f0(Range_146f4f0* a_range);  // compared: 0x146f4f0
