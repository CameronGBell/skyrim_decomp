// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionc42270: GUESS(low)
// FunctionTinyB50130: GUESS(low)
// TinyLeafObjc42270: STANDIN GUESS(low)
// TinyLeafInnerc42270: STANDIN GUESS(low)
// g_Tiny1A12920: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafInnerc42270
{
    std::uint8_t unk_00[0x88];
    std::uint32_t field_88;
    std::uint8_t unk_8C[0xC];
};

struct TinyLeafObjc42270
{
    void* field_00;
    std::uint8_t unk_08[0x28];
    TinyLeafInnerc42270* field_30;
    std::uint8_t unk_38[0x18];
    std::uint32_t field_50;
};

extern "C"
{
    extern char g_Tiny1A12920;
}
extern void FunctionTinyB50130(TinyLeafObjc42270* self, TinyLeafInnerc42270* inner);

void Functionc42270(TinyLeafObjc42270* self);
