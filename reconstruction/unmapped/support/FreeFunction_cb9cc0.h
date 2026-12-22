// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functioncb9cc0: GUESS(low)
// TinyLeafObjcb9cc0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjcb9cc0
{
    std::uint8_t unk_00[0x10];
    std::int32_t field_10;
    std::int32_t field_14;
};
static_assert(sizeof(TinyLeafObjcb9cc0) == 0x18, "TinyLeafObjcb9cc0 size");

std::int32_t Functioncb9cc0(TinyLeafObjcb9cc0* self, void* unused, std::int32_t value);
