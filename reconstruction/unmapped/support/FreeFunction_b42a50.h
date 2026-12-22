// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionb42a50: GUESS(low)
// TinyLeafObjb42a50: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjb42a50
{
    std::uint8_t unk_00[0x20];
    float field_20;
    std::uint8_t unk_24[4];
    float field_28;
    std::uint8_t unk_2C[0x10];
    float field_3C;
    std::uint8_t unk_40[0xC];
    float field_4C;
};
static_assert(sizeof(TinyLeafObjb42a50) == 0x50, "TinyLeafObjb42a50 size");

void Functionb42a50(TinyLeafObjb42a50* self, float value);
