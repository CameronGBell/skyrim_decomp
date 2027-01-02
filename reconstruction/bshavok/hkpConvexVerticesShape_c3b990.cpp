// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG and powerof3/CommonLibSSE declarations, CrashLogger PDB names, 2013 map names and sibling source similarities through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3b990 hkpConvexVerticesShape::setVertices
// CI hash: 0xc3b990 ?setVertices@hkpConvexVerticesShape@@QEAAXPEBMHH@Z
// AddByteOffset, a_pointer, a_numBytes, numPadded, vertex, i, aabb, sum, size: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "hkpConvexVerticesShape_c3b990.h"

namespace
{
// Moves a pointer by a number of bytes: the points may have other data between them.
inline const float* AddByteOffset(const float* a_pointer, std::ptrdiff_t a_numBytes)
{
    return reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(a_pointer) + a_numBytes);
}
}

// Takes over the points in blocks of four and computes the box around them. The last point also fills the free lanes of the last block.
void hkpConvexVerticesShape::setVertices(const float* a_vertices, int a_striding, int a_numVertices)
{
    numVertices = a_numVertices;
    const std::int32_t numPadded = (a_numVertices + 3) & ~3;
    rotatedVertices.setSize(numPadded / 4);

    const float* vertex = a_vertices;
    std::int32_t i = 0;
    for (; i < a_numVertices; ++i) {
        SetVertex(i / 4, i & 3, vertex);
        vertex = AddByteOffset(vertex, a_striding);
    }
    vertex = AddByteOffset(vertex, -a_striding);
    // NOTE: the match needs the shift here and the division above; for these indices both give the same block.
    for (; i < numPadded; ++i) {
        SetVertex(i >> 2, i & 3, vertex);
    }

    hkAabb aabb;
    ComputeStridedBounds(a_vertices, a_numVertices, a_striding, aabb);
    hkVector4 sum;
    sum.quad = _mm_add_ps(aabb.min.quad, aabb.max.quad);  // twice the point halfway between the corners
    hkVector4 size;
    size.quad = _mm_sub_ps(aabb.max.quad, aabb.min.quad);  // the length along each axis
    aabbHalfExtents.quad = _mm_mul_ps(size.quad, g_half19ba490);  // takes half of the size
    aabbCenter.quad = _mm_mul_ps(sum.quad, g_half19ba490);  // takes half of the sum
}
