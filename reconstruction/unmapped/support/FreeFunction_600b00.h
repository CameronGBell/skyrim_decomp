// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function600b00: GUESS(low)
// TinyLeafObj600b00: STANDIN GUESS(low)
// CallHelper600b00: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj600b00
{
    std::uint8_t unk_00[8];
    void (*field_08)(void*);
};
static_assert(sizeof(TinyLeafObj600b00) == 0x10, "TinyLeafObj600b00 size");

void Function600b00(TinyLeafObj600b00* self, void* value);
