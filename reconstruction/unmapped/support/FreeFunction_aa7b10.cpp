// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger names and sibling references via the included header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from unmapped/support/FreeFunction_aa7bb0.cpp with a strided input and the first point as the initial box.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa7b10 ComputeStridedBounds
// CI hash: 0xaa7b10 ?ComputeStridedBounds@@YAXPEBMHHAEAUhkAabb@@@Z
// Adapted bodies: ComputeStridedBounds follows ComputeAabbaa7bb0 in unmapped/support/FreeFunction_aa7bb0.cpp (CC0-1.0).
#include "FreeFunction_aa7b10.h"

// Enclose a nonempty sequence of positions with a fixed byte stride.
void ComputeStridedBounds(const float* a_points, int a_count, int a_stride, hkAabb& a_result)
{
    __m128 minimum = LoadPoint(a_points);
    __m128 maximum = minimum;
    for (int i = 1; i < a_count; ++i) {
        const char* cursor = reinterpret_cast<const char*>(a_points) + i * a_stride;
        const __m128 point = LoadPoint(reinterpret_cast<const float*>(cursor));
        minimum = _mm_min_ps(minimum, point);  // lower each bound independently
        maximum = _mm_max_ps(maximum, point);  // raise each bound independently
    }
    a_result.min.quad = _mm_and_ps(minimum, g_xyzMask);  // clear the unused fourth lane
    a_result.max.quad = _mm_and_ps(maximum, g_xyzMask);  // clear the unused fourth lane
}
