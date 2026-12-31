// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_3fa250.h and bshavok/hkBool.h, the sibling and other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x111c8a0 Combine111c8a0
// CI hash: 0x111c8a0 ?Combine111c8a0@@YAXPEAUhkVector4@@AEBUMergeSettings111c8a0@@MPEBU1@PEBUEdge111c8a0@@22AEAUMergeGroup111c8a0@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_111c8a0.h"

#include <cmath>

// Guess: takes an axis (turned to be across the segment when the distance is close to 0, 4 or 8, or outside of them), moves the point along it,
// measures every candidate against the result and sorts the candidates.
void Combine111c8a0(hkVector4* a_points, const MergeSettings111c8a0& a_settings, float a_distance, const hkVector4* a_value, const Edge111c8a0* a_edge, const hkVector4* a_first, const hkVector4* a_second, MergeGroup111c8a0& a_group)
{
    const float tolerance = a_settings.tolerance;
    const hkVector4* const origin = &a_points[a_edge->point];
    hkVector4 axis = *a_value;
    // The vector from the second end to the first.
    const __m128 diff = _mm_sub_ps(a_first->quad, a_second->quad);
    if (a_distance < tolerance || a_distance > 8.0f - tolerance) {
        axis.quad = Cross(axis.quad, diff);
        Normalize3(axis);
    } else if (fabsf(a_distance - 4.0f) < tolerance) {
        axis.quad = Cross(diff, axis.quad);
        Normalize3(axis);
    }
    hkVector4 moved;
    // The point, moved along the axis.
    moved.quad = _mm_add_ps(Cross(axis.quad, diff), origin->quad);
    const hkVector4 start = *origin;
    hkVector4 first;
    hkVector4 second;
    // The end that is the point itself takes its new place.
    if (origin == a_first) {
        first = moved;
    } else {
        first = start;
    }
    if (origin == a_first) {
        second = start;
    } else {
        second = moved;
    }
    for (int i = 0; i < a_group.size; ++i) {
        Entry111c8a0& entry = a_group.data[i];
        entry.distance = Measure1118ea0(a_settings, a_points[entry.edge->point], &axis, &first, &second);
    }
    if (a_group.size > 1) {
        Sort111f970(a_group.data, 0, a_group.size - 1, Less111f750);
    }
}
