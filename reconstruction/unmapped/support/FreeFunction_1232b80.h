// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original body from the pinned image listing; the transform types are declarations in the community shape and NiPoint3 comes from BSPathingNode_1203e70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, NiTransform, entry, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeFunction_1232b80, WriteTransform, WritePoint, GetColumn, BSPathingStreamWrite, Slot01, stream, transform, point, column: GUESS(low)
// Owner: called three times from one unnamed movement function (0x1231512); no class is known.
#pragma once

#include "../../skyrim_shared/pathfinding/BSPathingNode_1203e70.h"
#include "../../skyrim_shared/pathfinding/BSPathingStreamSimpleBufferWrite_11eb910.h"

#include <cstddef>

// A rotation matrix, stored row by row.
struct NiMatrix3
{
    // One column as a vector.
    NiPoint3 GetColumn(int column) const
    {
        const NiPoint3 point = { entry[0][column], entry[1][column], entry[2][column] };
        return point;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A rotation, a translation and a uniform scale.
struct NiTransform
{
    NiMatrix3 rotate;    // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

bool WriteTransform(BSPathingStreamWrite& stream, const NiTransform& transform);  // compared: 0x1232b80
