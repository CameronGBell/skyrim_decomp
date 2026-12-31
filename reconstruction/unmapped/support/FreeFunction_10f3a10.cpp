// Source exposure: mixed (the pinned image listing; through bshavok/hkVector4_b06940.h, the community declarations and other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10f3a10 MakeTrianglePlane_10f3a10
// CI hash: 0x10f3a10 ?MakeTrianglePlane_10f3a10@@YAPEAUhkVector4@@PEBVObj10f3810@@PEAU1@PEBU?$InlineStorage@PEAX$0BA@@IndexData@@@Z
// Adapted bodies: none
// PointOf, a_corner, corner, first, firstEdge, secondEdge, cross, normal, distance: GUESS(low)
#include "FreeFunction_10f3a10.h"

#include "bshavok/VectorDirection.h"

// The position of one corner. The triangle holds a pointer to the record of each corner.
inline const __m128& PointOf(const Obj10f3810* a_mesh, const IndexData::InlineStorage<void*, 0x10>* a_triangle, std::int32_t a_corner)
{
    DataA10f3810* const corner = static_cast<DataA10f3810*>(IndexedAccess::ReadInlinePointer_10f3b80(a_mesh, a_triangle, a_corner));
    return a_mesh->Function10f3810(corner)->quad;
}

// Builds the plane through the corners of a triangle: the unit normal in the first three lanes, the distance in the fourth.
hkVector4* MakeTrianglePlane_10f3a10(const Obj10f3810* a_mesh, hkVector4* a_plane, const IndexData::InlineStorage<void*, 0x10>* a_triangle)
{
    const __m128 first = PointOf(a_mesh, a_triangle, 0);
    const __m128 firstEdge = _mm_sub_ps(PointOf(a_mesh, a_triangle, 1), first);   // from the first corner to the second
    const __m128 secondEdge = _mm_sub_ps(PointOf(a_mesh, a_triangle, 2), first);  // from the first corner to the third
    const __m128 cross = VectorDirection::Cross(firstEdge, secondEdge);
    const __m128 normal = _mm_mul_ps(cross, VectorDirection::InverseLength(VectorDirection::Dot3(cross, cross)));  // with length one
    a_plane->quad = normal;
    const float distance = VectorDirection::DotValue3(normal, first);
    a_plane->quad.m128_f32[3] = -distance;
    return a_plane;
}
