// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, layout hints of a Fallout 4 symbol file and CommonLibSSE-NG declarations).
// Code origin: twin of 0xc94040 (unmapped/support/FreeFunction_c94040.cpp), the same code at another place.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1168cb0 SetTriangleTransform1168cb0
// Adapted bodies: none
#include "FreeFunction_1168cb0.h"

// Makes the transform that measures distances from the edges and the plane of a triangle, and the triangle's unit normal.
void SetTriangleTransform1168cb0(const hkVector4f* a_points, const TriangleLengthsc93f60* a_lengths, TriangleTransformc94040& a_transform, hkVector4f& a_normal)
{
    // Each edge lies opposite the point with its number.
    hkVector4f edge0;
    SetDifferencec94040(edge0, a_points[2], a_points[1]);
    hkVector4f edge1;
    SetDifferencec94040(edge1, a_points[0], a_points[2]);
    hkVector4f edge2;
    SetDifferencec94040(edge2, a_points[1], a_points[0]);
    hkVector4f normal;
    SetNormalc94040(normal, a_points);
    SetScaledc94040(normal, normal, a_lengths->inverseNormal);
    a_normal = normal;

    SetScaledc94040(edge0, edge0, a_lengths->inverseEdges[0]);
    SetScaledc94040(edge1, edge1, a_lengths->inverseEdges[1]);
    SetScaledc94040(edge2, edge2, a_lengths->inverseEdges[2]);
    SetCross_aaab90(a_transform.columns[0], edge0, normal);
    SetCross_aaab90(a_transform.columns[1], edge1, normal);
    SetCross_aaab90(a_transform.columns[2], edge2, normal);

    // The three directions become the first three rows, and the normal the fourth.
    SwapLanes_aaab90(a_transform.columns[1].m_quad.m128_f32[0], a_transform.columns[0].m_quad.m128_f32[1]);
    SwapLanes_aaab90(a_transform.columns[2].m_quad.m128_f32[0], a_transform.columns[0].m_quad.m128_f32[2]);
    SwapLanes_aaab90(a_transform.columns[2].m_quad.m128_f32[1], a_transform.columns[1].m_quad.m128_f32[2]);
    a_transform.columns[0].m_quad.m128_f32[3] = a_normal.m_quad.m128_f32[0];
    a_transform.columns[1].m_quad.m128_f32[3] = a_normal.m_quad.m128_f32[1];
    a_transform.columns[2].m_quad.m128_f32[3] = a_normal.m_quad.m128_f32[2];
    a_transform.columns[3].m_quad = _mm_setzero_ps();  // all four lanes are zero
    // The normal's length times the inverse length of the first edge is the height over that edge.
    a_transform.columns[3].m_quad.m128_f32[0] = -(a_lengths->normalLength * a_lengths->inverseEdges[0]);
}
