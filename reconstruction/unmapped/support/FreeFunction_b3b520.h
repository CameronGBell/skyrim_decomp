// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionb3b520: GUESS(low)
// TinyLeafObjb3b520: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjb3b520
{
    std::uint32_t field_00;
    std::uint8_t unk_04[0x0C];
    std::uint32_t field_10;
    std::uint8_t unk_14[0x0C];
    std::uint32_t field_20;
    std::uint8_t unk_24[4];
    std::uint64_t field_28;
    std::uint64_t field_30;
};
static_assert(sizeof(TinyLeafObjb3b520) == 0x38, "TinyLeafObjb3b520 size");

TinyLeafObjb3b520* Functionb3b520(TinyLeafObjb3b520* self);
