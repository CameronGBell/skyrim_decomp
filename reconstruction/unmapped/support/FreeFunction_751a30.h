// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function751a30: GUESS(low)
// TinyLeafObj751a30: STANDIN GUESS(low)
// FunctionTiny754110: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj751a30
{
    std::uint8_t unk_00[0xB04];
    std::int32_t field_B04;
};
static_assert(sizeof(TinyLeafObj751a30) == 0xB08, "TinyLeafObj751a30 size");

extern void FunctionTiny754110(TinyLeafObj751a30*);

void Function751a30(TinyLeafObj751a30* self);
