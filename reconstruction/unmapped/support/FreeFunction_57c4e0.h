// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function57c4e0: GUESS(low)
// FunctionTiny1598EF0: GUESS(low)
// FunctionTiny1599430: GUESS(low)
// g_Tiny57D680: STANDIN GUESS(low)
// TinyLeafObj57c4e0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj57c4e0
{
    std::uint8_t unk_00[0x100];
    void* field_100;
};

extern void* FunctionTiny1598EF0();
extern void FunctionTiny1599430(void* value);

extern "C"
{
    extern char g_Tiny57D680;
}

void Function57c4e0();
