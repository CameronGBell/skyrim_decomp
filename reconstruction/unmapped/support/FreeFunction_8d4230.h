// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged unit NiColorInterpolator_f62400; the layout and callees are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8d4230, Value8d4230, Interp8d4230, v0 to v1, unk00, value, keyData, LoadBase_736f20, ReadLink_855090: GUESS(low) STANDIN
// Adapted bodies: reconstruction/gamebryo/nianimation/NiColorInterpolator_f62400.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiStream;

struct Value8d4230
{
    float v0;  // 00
    float v1;  // 04
};
static_assert(sizeof(Value8d4230) == 0x08, "Value8d4230 size");

struct Interp8d4230
{
    std::uint8_t           unk00[0x08];  // 00, the base part
    Value8d4230            value;        // 08
    NiPointer<NiRefObject> keyData;      // 10
};
static_assert(offsetof(Interp8d4230, value) == 0x08, "Interp8d4230::value offset");
static_assert(offsetof(Interp8d4230, keyData) == 0x10, "Interp8d4230::keyData offset");

// Loads one part from the stream; it is called for the base part and for the value.
void LoadBase_736f20(void* a_part, NiStream& a_stream);  // callee at 0x736f20, declared only
// guess: resolves an object link read from the stream.
NiRefObject* ReadLink_855090(NiStream& a_stream);  // callee at 0x855090, declared only

void Function8d4230(Interp8d4230* a_self, NiStream& a_stream);  // compared: 0x8d4230
