// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function5b81c0: GUESS(low)
// TinyLeafObj5b81c0: STANDIN GUESS(low)
// CallHelper5b81c0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj5b81c0
{
    std::uint8_t unk_00[8];
    void (*field_08)(int);
};
static_assert(sizeof(TinyLeafObj5b81c0) == 0x10, "TinyLeafObj5b81c0 size");

void Function5b81c0(TinyLeafObj5b81c0* self, const int* value);
