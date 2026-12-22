// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function600b20: GUESS(low)
// TinyLeafObj600b20: STANDIN GUESS(low)
// CallHelper600b20: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj600b20
{
    std::uint8_t unk_00[8];
    void (*field_08)(int);
};
static_assert(sizeof(TinyLeafObj600b20) == 0x10, "TinyLeafObj600b20 size");

void Function600b20(TinyLeafObj600b20* self, const int* value);
