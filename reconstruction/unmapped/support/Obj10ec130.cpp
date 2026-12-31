// Source exposure: mixed (pinned image and community, sibling, RTTI, map and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ec130 Obj10ec130::Function10ec130
// Adapted bodies: none
// CI hash: 0x10ec130 ?Function10ec130@Obj10ec130@@SAXPEBUNiPoint3@@IAEAV?$hkArray@UhkVector4@@@@1_K2_N@Z
#include "Obj10ec130.h"

// Build the convex hull of a point list, optionally converting to Havok units first.
// The number of points must fit in the signed vertex count of the hull builder.
void Obj10ec130::Function10ec130(const NiPoint3* points, unsigned count, hkArray<hkVector4>& planes, hkArray<hkVector4>& vertices, std::uintptr_t, std::uintptr_t, bool scale)
{
    HullOutput10ec430 hull;
    hkArray<hkVector4> converted;
    hkStridedVertices input;
    input.numVertices = count;
    if (scale) {
        constexpr float kScale = 0.0142875f;
        converted.reserve(count);
        for (unsigned i = 0; i < count; ++i) {
            hkVector4 point;
            point.quad.m128_f32[0] = points[i].x * kScale;
            point.quad.m128_f32[1] = points[i].y * kScale;
            point.quad.m128_f32[2] = points[i].z * kScale;
            point.quad.m128_f32[3] = 0.0f;
            converted.pushBackCopy(point);
        }
        input.vertices = reinterpret_cast<const float*>(converted._data);
        input.striding = sizeof(hkVector4);
    } else {
        input.vertices = reinterpret_cast<const float*>(points);
        input.striding = sizeof(NiPoint3);
    }
    BuildHull_1113320(input, hull, planes);
    std::swap(vertices._data, hull.vertices._data);
    std::swap(vertices._size, hull.vertices._size);
    std::swap(vertices._capacityAndFlags, hull.vertices._capacityAndFlags);
}
