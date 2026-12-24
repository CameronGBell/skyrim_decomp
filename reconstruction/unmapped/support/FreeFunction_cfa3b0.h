// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functioncfa3b0: GUESS(low)
// FunctionTinyEB1100: GUESS(low)
// TinyLeafObjcfa3b0: STANDIN GUESS(low)
// g_Tiny19350D0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjcfa3b0
{
    void* field_00;
    std::uint8_t unk_08[0x10];
    std::uint64_t field_18;
    std::uint64_t field_20;
    std::uint64_t field_28;
};

extern "C"
{
    extern char g_Tiny19350D0;
}

extern void FunctionTinyEB1100(void* object);

void Functioncfa3b0(TinyLeafObjcfa3b0* self);
