// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11eee20 Function11eee20
// CI hash: 0x11eee20 ?Function11eee20@@YA_NPEBVEditorNavMeshBounds@@AEBVNiPoint3@@1AEBUEditorNavMeshBoundsTriangle@@@Z
// Adapted bodies: none.
#include "FreeFunction_11eee20.h"

#include <cmath>

// Walks the edges of the triangle; the segment, shortened a little at both ends, is clear when no edge crosses it within the allowed height.
// The first parameter is the bounds object the function belongs to; the body never reads it.
bool Function11eee20(const EditorNavMeshBounds*, const NiPoint3& a_start, const NiPoint3& a_end, const EditorNavMeshBoundsTriangle& a_triangle)
{
    constexpr float kTrim = 0.1f;
    constexpr float kUnitizeEpsilon = 1.0e-6f;
    constexpr float kMaxHeight = 180.0f;

    float dx = a_end.x - a_start.x;
    float dy = a_end.y - a_start.y;
    float dz = a_end.z - a_start.z;
    const float lengthSquared = dx * dx + dy * dy + dz * dz;
    if (lengthSquared > 1.0f) {
        const float length = std::sqrt(lengthSquared);
        if (length > kUnitizeEpsilon) {
            const float inverse = 1.0f / length;
            dx *= inverse;
            dy *= inverse;
            dz *= inverse;
        } else {
            dx = 0.0f;
            dy = 0.0f;
            dz = 0.0f;
        }
    }
    dx *= kTrim;
    dy *= kTrim;
    dz *= kTrim;
    const NiPoint3 start(a_start.x + dx, a_start.y + dy, a_start.z + dz);
    const NiPoint3 end(a_end.x - dx, a_end.y - dy, a_end.z - dz);

    NiPoint3 normal(0.0f, 0.0f, 0.0f);
    float area;
    TriangleNormalAndArea(a_triangle.vertices[0]->position, a_triangle.vertices[1]->position, a_triangle.vertices[2]->position, &normal, &area);

    bool clear = true;
    for (std::uint32_t i = 0; i < 3 && clear; ++i) {
        const NiPoint3 edgeStart = a_triangle.vertices[i]->position;
        const NiPoint3 edgeEnd = a_triangle.vertices[(i + 1) % 3]->position;
        NiPoint3 crossing(0.0f, 0.0f, 0.0f);
        if (SegmentsCross_11fb320(start, end, edgeStart, edgeEnd, crossing)) {
            const NiPoint3 offset = crossing - a_triangle.vertices[0]->position;
            clear = std::fabs(offset.Dot(normal) / normal.Dot(g_unitZ_11eee20)) >= kMaxHeight;
        }
    }
    return clear;
}
