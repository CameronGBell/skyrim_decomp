// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functione0cc40: GUESS(low)
// FunctionTinyD4FAA0: GUESS(low)
// TinyLeafObje0cc40: STANDIN GUESS(low)
// TinyLeafTargete0cc40: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafTargete0cc40
{
    std::uint8_t unk_00[0xC0];
    std::uint32_t field_C0;
};

struct TinyLeafObje0cc40
{
    std::uint8_t unk_00[0x38];
    TinyLeafTargete0cc40* field_38;
};

extern std::uint16_t FunctionTinyD4FAA0(TinyLeafObje0cc40* self);

void Functione0cc40(TinyLeafObje0cc40* self);
