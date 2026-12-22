// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1125f00: GUESS(low)
// FunctionTiny1125f90: GUESS(low)
// TinyLeafObject1125f00: STANDIN GUESS(low)
#pragma once

#include <cstdint>

extern void* FunctionTiny1125f90(void*, void*);

struct TinyLeafObject1125f00
{
    std::uint8_t unk_00[5];
    std::int8_t offset_05;
};
static_assert(sizeof(TinyLeafObject1125f00) == 6, "TinyLeafObject1125f00 size");

void* Function1125f00(void* arg, char* obj);
