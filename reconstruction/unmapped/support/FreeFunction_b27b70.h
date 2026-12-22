// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionb27b70: GUESS(low)
// TinyLeafObjb27b70: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjb27b70
{
    std::uint8_t unk_00[0x58];
    void* field_58;
    void* field_60;
    void* field_68;
    std::uint16_t field_70;
    std::uint8_t unk_72[6];
};
static_assert(sizeof(TinyLeafObjb27b70) == 0x78, "TinyLeafObjb27b70 size");

void Functionb27b70(TinyLeafObjb27b70* self, void* value, std::uint16_t tag);
