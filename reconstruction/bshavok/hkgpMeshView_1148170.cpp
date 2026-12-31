// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x1147f70 hkgpMeshView::SettleAtOffset
// 0x1148170 hkgpMeshView::MoveToOffset
// CI hash: 0x1147f70 ?SettleAtOffset@hkgpMeshView@@QEBAMMAEAUhkVector4@@H@Z
// CI hash: 0x1148170 ?MoveToOffset@hkgpMeshView@@QEBAMMAEBUhkVector4@@AEAU2@H@Z
// CopyVector, a_to, a_from, kOwnRoom, positions, position, halfway, moved: GUESS(low)
// Adapted bodies: none
#include "hkgpMeshView_1148170.h"

#include "hkAabbTreeQueryUtils.h"

namespace
{
// Copies all four lanes at once, as the copy functions of the vector in bshavok/hkgpMeshView_1143300.h do.
inline void CopyVector(hkVector4& a_to, const hkVector4& a_from)
{
    _mm_store_ps(a_to.quad, _mm_load_ps(a_from.quad));  // all four lanes
}
}

// Moves a point in a_steps steps, each one half of the way towards a distance of a_offset from the surface, and sets it to the average of the positions it went through. Returns the distance found there, negative inside the mesh.
float hkgpMeshView::SettleAtOffset(float a_offset, hkVector4& a_point, std::int32_t a_steps) const
{
    constexpr std::int32_t kOwnRoom = 32;

    bool      isInside = false;
    hkVector4 normal;
    CopyVector(normal, hkVector4{});
    hkInplaceArray_1138f90<hkVector4, kOwnRoom> positions;
    if (a_steps > kOwnRoom) {
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &positions, a_steps < 2 * kOwnRoom ? 2 * kOwnRoom : a_steps, sizeof(hkVector4));
    }

    for (std::int32_t i = 0; i < a_steps; ++i) {
        float distance = std::sqrt(GetClosestPoint(a_point, normal, &isInside));
        if (isInside) {
            distance = -distance;
        }
        hkVector4* const position = positions._data + positions._size;
        const __m128 halfway = _mm_mul_ps(_mm_set1_ps((a_offset - distance) * 0.5f), _mm_load_ps(normal.quad));  // half of the missing distance along the normal
        const __m128 moved = _mm_add_ps(halfway, _mm_load_ps(a_point.quad));  // the point after this step
        _mm_store_ps(a_point.quad, moved);      // the next step starts there
        _mm_store_ps(position->quad, moved);    // kept for the average
        ++positions._size;
    }

    a_point = g_zeroVector19ba670;
    for (std::int32_t i = 0; i < positions._size; ++i) {
        _mm_store_ps(a_point.quad, _mm_add_ps(_mm_load_ps(positions._data[i].quad), _mm_load_ps(a_point.quad)));  // the sum of the positions
    }
    _mm_store_ps(a_point.quad, _mm_mul_ps(_mm_set1_ps(1.0f / static_cast<float>(positions._size)), _mm_load_ps(a_point.quad)));  // divided by their number

    const float distance = std::sqrt(GetClosestPoint(a_point, normal, &isInside));
    return isInside ? -distance : distance;
}

// Moves a point along a direction in a_steps steps, each one towards a distance of a_offset from the surface. Returns the last distance found, limited to half of a_offset and negative inside the mesh.
float hkgpMeshView::MoveToOffset(float a_offset, const hkVector4& a_direction, hkVector4& a_point, std::int32_t a_steps) const
{
    hkVector4   normal = g_zeroVector19ba670;
    bool        isInside = false;
    const float maxStep = a_offset * 0.5f;
    float       distance = 0.0f;
    for (std::int32_t i = 0; i < a_steps; i++) {
        distance = std::sqrt(GetClosestPoint(a_point, normal, &isInside));
        distance = Clamp(distance, -maxStep, maxStep);
        if (isInside) {
            distance = -distance;
        }
        const __m128 step = _mm_mul_ps(_mm_set1_ps(a_offset - distance), _mm_load_ps(normal.quad));  // the missing distance along the normal
        const __m128 alongDirection = SumFirstThree(_mm_mul_ps(step, _mm_load_ps(a_direction.quad)));  // its part along the direction
        _mm_store_ps(a_point.quad, _mm_add_ps(_mm_load_ps(a_point.quad), _mm_mul_ps(alongDirection, _mm_load_ps(a_direction.quad))));  // moves the point by that part
    }
    return distance;
}
