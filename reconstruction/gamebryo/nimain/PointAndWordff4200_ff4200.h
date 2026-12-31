// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointAndWordff4200, unk00, unk0C: GUESS(low) STANDIN; what BSAnimInteractionMarker keeps in the file, whose saving has this code inline
// SaveBinary: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::LoadBinary, NiPoint3::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSAnimInteractionMarker: EXE_RTTI
// NiExtraData, NiExtraData::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, BSFixedString: from the included headers, labelled there
// marker: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiStreamValue.h"

// Out of line: the stream functions at 0xedbfb0 and 0xedc070.
class NiPoint3
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A point followed by one 16-bit value.
class PointAndWordff4200
{
public:
    void SaveBinary(NiStream& a_stream);

    NiPoint3      unk00;  // 00
    std::uint16_t unk0C;  // 0C
};

class NiExtraData : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; callee at 0xef9920

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Marks a place where an animation interacts with the world.
class BSAnimInteractionMarker : public NiExtraData
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; compared: 0xff4390

    PointAndWordff4200 marker;  // 18; the position and a 16-bit value
};
static_assert(offsetof(BSAnimInteractionMarker, marker) == 0x18, "BSAnimInteractionMarker::marker offset");
