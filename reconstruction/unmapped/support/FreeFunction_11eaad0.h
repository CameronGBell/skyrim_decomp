// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function11eaad0: GUESS(low)
// FunctionTiny11ECE40: GUESS(low)
// TinyLeafObj11eaad0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj11eaad0
{
    std::uint8_t unk_00[0x30];
    void* field_30;
};

extern void FunctionTiny11ECE40(void* object);

bool Function11eaad0(TinyLeafObj11eaad0* self);
