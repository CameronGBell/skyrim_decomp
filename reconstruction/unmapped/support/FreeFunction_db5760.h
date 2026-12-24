// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functiondb5760: GUESS(low)
// FunctionTinyD0E090: GUESS(low)
// TinyLeafObjdb5760: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjdb5760
{
    std::uint8_t unk_00[0x68];
    double field_68;
};

extern double FunctionTinyD0E090(void* value);

void Functiondb5760(TinyLeafObjdb5760* self, void* ignored, void* value);
