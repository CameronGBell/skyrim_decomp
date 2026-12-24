// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function13952c0: GUESS(low)
// FunctionTiny12ED610: GUESS(low)
// TinyLeafObj13952c0: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct TinyLeafObj13952c0
{
    std::uint8_t unk_00[0x50];
    std::uint64_t field_50;
    std::uint8_t unk_58[0x20];
    volatile char field_78;  // volatile: updated through _InterlockedExchange8.
};

extern void FunctionTiny12ED610(void* object);

void Function13952c0(TinyLeafObj13952c0* self);
