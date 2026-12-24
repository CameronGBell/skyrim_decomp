// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1124f70: GUESS(low)
// FunctionTiny1125010: GUESS(low)
// TinyLeafObject1124f70: STANDIN GUESS(low)
#pragma once

#include <cstdint>

extern void* FunctionTiny1125010(void*, void*);

struct TinyLeafObject1124f70
{
    std::uint8_t unk_00[5];
    std::int8_t offset_05;
};
static_assert(sizeof(TinyLeafObject1124f70) == 6, "TinyLeafObject1124f70 size");

void* Function1124f70(void* arg, char* obj);
