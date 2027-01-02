// Source exposure: mixed (the pinned image listing and its run-time type information; powerof3/CommonLibSSE declarations, GPL-3.0; CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling source similarities through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; a partial view without bases, declared again because no merged header of this name has the vertices in blocks of floats together with this function
// aabbHalfExtents, aabbCenter, rotatedVertices, numVertices: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// setVertices, a_vertices, a_striding, a_numVertices: GUESS(low); as in the merged bshavok/hkpConvexVerticesShape_c3a870.h
// FourVectors, FourVectors::x, FourVectors::y, FourVectors::z: GUESS(low); as in the merged bshavok/hkpConvexVerticesShape_c3abd0.h
// unk00, SetVertex, a_block, a_lane, a_vertex, g_half19ba490, a_points, a_count, a_stride, a_result: GUESS(low)
// ComputeStridedBounds: GUESS(low); as in the merged unmapped/support/FreeFunction_aa7b10.h
// hkArray, hkVector4, hkAabb: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

extern const __m128 g_half19ba490;  // data at 0x19ba490, four times 0.5

void ComputeStridedBounds(const float* a_points, int a_count, int a_stride, hkAabb& a_result);  // callee at 0xaa7b10

// A convex shape given by its corner points.
class hkpConvexVerticesShape
{
public:
    // Four points, the same coordinate of all four next to each other.
    struct FourVectors
    {
        float x[4];  // 00
        float y[4];  // 10
        float z[4];  // 20
    };

    // Takes over the points and computes the box around them.
    void setVertices(const float* a_vertices, int a_striding, int a_numVertices);  // compared: 0xc3b990

    // Writes one point into one of the four lanes of a block.
    void SetVertex(std::int32_t a_block, std::int32_t a_lane, const float* a_vertex)
    {
        rotatedVertices[a_block].x[a_lane] = a_vertex[0];
        rotatedVertices[a_block].y[a_lane] = a_vertex[1];
        rotatedVertices[a_block].z[a_lane] = a_vertex[2];
    }

    std::uint8_t         unk00[0x30];      // 00
    hkVector4            aabbHalfExtents;  // 30
    hkVector4            aabbCenter;       // 40
    hkArray<FourVectors> rotatedVertices;  // 50
    std::int32_t         numVertices;      // 60
};
static_assert(sizeof(hkpConvexVerticesShape::FourVectors) == 0x30, "FourVectors size");
static_assert(offsetof(hkpConvexVerticesShape, rotatedVertices) == 0x50, "hkpConvexVerticesShape::rotatedVertices offset");
static_assert(offsetof(hkpConvexVerticesShape, numVertices) == 0x60, "hkpConvexVerticesShape::numVertices offset");
