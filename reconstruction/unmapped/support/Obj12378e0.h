// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12378e0, Write, Read, stream, unk00, unk28, kPairCount, kPairSize: GUESS(low)
// Owner: no caller or table entry was found, so the class is unknown; both functions take a pathing stream.
#pragma once

#include "../../skyrim_shared/pathfinding/BSPathingNode_1203e70.h"
#include "../../skyrim_shared/pathfinding/BSPathingStreamSimpleBufferWrite_11eb910.h"

#include <cstddef>

// Eleven floats that are saved to and loaded from a pathing stream.
class Obj12378e0
{
public:
    static constexpr int kPairCount = 5;
    static constexpr int kPairSize = 2;

    void Write(BSPathingStreamWrite& stream) const;  // compared: 0x12378e0
    void Read(BSPathingStreamRead& stream);          // compared: 0x1237970

    float unk00[kPairCount][kPairSize];  // 00
    float unk28;                         // 28
};
static_assert(sizeof(Obj12378e0) == 0x2C, "Obj12378e0 size");
