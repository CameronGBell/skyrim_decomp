// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; through hkpConvexShape_b419f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConvexVerticesShape::aabbHalfExtents, hkpConvexVerticesShape::aabbCenter, hkpConvexVerticesShape::rotatedVertices: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FourTransposedPoints, x, y, z: GUESS(low)
// AabbSteps: from bshavok/AabbSteps_c3b510.h, labelled there
// hkpConvexShape, GetAabb, ConvertVertexIdsToVertices, a_ids, a_numIds, a_verticesOut, a_transform, a_tolerance, a_aabbOut: from bshavok/hkpConvexShape_b419f0.h, labelled there
#pragma once

#include "bshavok/AabbSteps_c3b510.h"
#include "bshavok/hkpConvexShape_b419f0.h"

class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    // Four points, one register for each coordinate.
    struct FourTransposedPoints
    {
        hkVector4 x;  // 00
        hkVector4 y;  // 10
        hkVector4 z;  // 20
    };

    void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;  // 07; compared: 0xc3b510
    // Writes the vertex of each id, with the id in the last lane.
    void ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const override;  // 0F; compared: 0xc3b1b0

    hkVector4                     aabbHalfExtents;  // 30
    hkVector4                     aabbCenter;       // 40
    hkArray<FourTransposedPoints> rotatedVertices;  // 50
};
static_assert(offsetof(hkpConvexVerticesShape, aabbHalfExtents) == 0x30, "hkpConvexVerticesShape::aabbHalfExtents offset");
static_assert(offsetof(hkpConvexVerticesShape, rotatedVertices) == 0x50, "hkpConvexVerticesShape::rotatedVertices offset");
