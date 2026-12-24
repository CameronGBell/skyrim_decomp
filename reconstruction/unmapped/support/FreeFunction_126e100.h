// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function126e100: GUESS(low)
// FunctionTiny1272550: GUESS(low)
// CallHelper126e100: STANDIN GUESS(low)
// TinyLeafObj126e100: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj126e100
{
    std::uint8_t unk_00[8];
    std::uint8_t field_08;
};

extern void FunctionTiny1272550(TinyLeafObj126e100*);

void Function126e100(TinyLeafObj126e100* self) noexcept;
