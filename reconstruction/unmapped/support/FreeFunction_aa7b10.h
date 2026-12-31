// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger names and sibling references via the included header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from unmapped/support/FreeFunction_aa7bb0.cpp with a strided input and the first point as the initial box.
// ComputeStridedBounds, LoadPoint, a_points, a_count, a_stride, a_result, a_point, point, minimum, maximum, cursor, i: GUESS(low); bounds of successive triples separated by a byte stride
// hkAabb, hkVector4: from the included header, labelled there
// g_xyzMask: GUESS(low); as declared in unmapped/support/FreeFunction_aa7bb0.h
#pragma once

#include "bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_xyzMask;  // data at 0x18ea7a0

// Load the three coordinates of a vertex. The bounds discard the unused fourth lane.
inline __m128 LoadPoint(const float* a_point)
{
    __m128 point;
    point.m128_f32[0] = a_point[0];
    point.m128_f32[1] = a_point[1];
    point.m128_f32[2] = a_point[2];
    return point;
}

void ComputeStridedBounds(const float* a_points, int a_count, int a_stride, hkAabb& a_result);
