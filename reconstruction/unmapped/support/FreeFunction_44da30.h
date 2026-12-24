// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function44da30: GUESS(low)
// FunctionTiny127190: GUESS(low)
// TinyLeafObj44da30: STANDIN GUESS(low)
// g_Tiny1B59BF0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj44da30
{
    std::uint8_t unk_00[0x10];
    float field_10;
};

extern "C"
{
    extern char g_Tiny1B59BF0;
}

extern void FunctionTiny127190(void* arg, const char* format, ...);

void Function44da30(TinyLeafObj44da30* self, void* arg);
