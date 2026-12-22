// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function126e120: GUESS(low)
// TinyLeafObj126e120: STANDIN GUESS(low)
// CallHelper126e120: GUESS(low)
// FunctionTiny12725f0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj126e120
{
    std::uint8_t unk_00[0xD8];
    std::uint8_t field_D8;
};
static_assert(sizeof(TinyLeafObj126e120) == 0xD9, "TinyLeafObj126e120 size");

extern void FunctionTiny12725f0(TinyLeafObj126e120*);

void Function126e120(TinyLeafObj126e120* self) noexcept;
