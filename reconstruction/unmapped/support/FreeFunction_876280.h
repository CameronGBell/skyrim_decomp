// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged unit NiColorInterpolator_f62400; the layout and callees are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function876280, Value876280, Interp876280, v0 to v3, unk00, unk28, value, keyData, LoadBase_875cb0, ReadLink_855090: GUESS(low) STANDIN
// Adapted bodies: reconstruction/gamebryo/nianimation/NiColorInterpolator_f62400.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiStream;

struct Value876280
{
    float v0;  // 00
    float v1;  // 04
    float v2;  // 08
    float v3;  // 0C
};
static_assert(sizeof(Value876280) == 0x10, "Value876280 size");

struct Interp876280
{
    std::uint8_t           unk00[0x18];  // 00, the base part
    Value876280            value;        // 18
    std::uint8_t           unk28[0x08];  // 28
    NiPointer<NiRefObject> keyData;      // 30
};
static_assert(offsetof(Interp876280, value) == 0x18, "Interp876280::value offset");
static_assert(offsetof(Interp876280, keyData) == 0x30, "Interp876280::keyData offset");

// Loads one part from the stream; it is called for the base part and for the value.
void LoadBase_875cb0(void* a_part, NiStream& a_stream);  // callee at 0x875cb0, declared only
// guess: resolves an object link read from the stream.
NiRefObject* ReadLink_855090(NiStream& a_stream);  // callee at 0x855090, declared only

void Function876280(Interp876280* a_self, NiStream& a_stream);  // compared: 0x876280
