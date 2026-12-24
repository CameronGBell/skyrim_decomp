// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function963ca0: GUESS(low)
// TinyLeafObj963ca0: STANDIN GUESS(low)
// TinyLeafOther963ca0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj963ca0
{
    std::uint8_t unk_00[0x48];
    std::int32_t field_48;
};

struct TinyLeafOther963ca0
{
    std::uint8_t unk_00[0x48];
    std::int32_t field_48;
};
static_assert(sizeof(TinyLeafObj963ca0) == 0x4C, "TinyLeafObj963ca0 size");

int Function963ca0(const TinyLeafObj963ca0* self, const TinyLeafOther963ca0* other);
