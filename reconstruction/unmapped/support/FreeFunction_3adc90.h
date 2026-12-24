// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function3adc90: GUESS(low)
// FunctionTiny4a6d90: GUESS(low)
// TinyLeafObj3adc90: STANDIN GUESS(low)
#pragma once

#include <cstdint>

extern void FunctionTiny4a6d90(void* self);

struct TinyLeafObj3adc90
{
    void* unk_00;
    std::uint8_t sub;
};

void Function3adc90(TinyLeafObj3adc90* self);
