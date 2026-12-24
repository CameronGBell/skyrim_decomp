// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function85d210, Holder85d210, ReadLink_855090, unk00, ptr20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiStream;

// Holds one counted reference; the part before it is not identified.
class Holder85d210
{
public:
    std::uint64_t          unk00[0x4];  // 00
    NiPointer<NiRefObject> ptr20;       // 20
};
static_assert(offsetof(Holder85d210, ptr20) == 0x20, "Holder85d210::ptr20 offset");

// guess: resolves an object link read from the stream, as in FreeFunction_876280.
NiRefObject* ReadLink_855090(NiStream& a_stream);  // callee at 0x855090, declared only

void Function85d210(Holder85d210* a_self, NiStream& a_stream);  // compared: 0x85d210
