// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// NiStream, NiExtraData: EXE_RTTI STANDIN; only what these functions need is declared
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiExtraData::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, objects, capacity, unk24, numObjects, name: GUESS(low); offsets and sizes are from the listing
// Bases left out: NiExtraData (NiObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiObject.h"

class NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);  // callee at 0xef98d0

    std::uint8_t unk00[0x10];  // 00
    const char*  name;         // 10
};

class bhkExtraData : public NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    NiObject**    objects;     // 18
    std::uint32_t capacity;    // 20
    std::uint32_t unk24;       // 24
    std::uint32_t numObjects;  // 28
};
