// Source exposure: mixed (pinned image listing; 2013 symbol map names; CommonLibSSE-NG declarations through the included headers).
// Code origin: written after FreeFunction_f98660, the first unit of this family, on the stream class of gamebryo/nimain/NiStream_f06bd0.h.
// SPDX-License-Identifier: CC0-1.0
// BSBoneLODTuple, BSBoneLODTuple::LoadBinary, BSBoneLODTuple::SaveBinary: SYMBOLS(tesv-2013-map); the class is inferred: both functions lie between the
// functions of BSInvMarker and BSBoneLODExtraData, as in the map, and the fields fit the map's constructor
// distance, boneName, a_stream: GUESS(low); after the map's accessors QDistance and QBoneName
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiStream_f06bd0.h"

// A bone's name with the distance that belongs to it, one entry of BSBoneLODExtraData.
class BSBoneLODTuple
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xfff290
    void SaveBinary(NiStream& a_stream);  // compared: 0xfff220

    std::uint32_t distance;  // 00
    BSFixedString boneName;  // 08
};
static_assert(offsetof(BSBoneLODTuple, boneName) == 0x8, "BSBoneLODTuple::boneName offset");
static_assert(sizeof(BSBoneLODTuple) == 0x10, "BSBoneLODTuple size");
