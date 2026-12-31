// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// Draft: published near miss drafts/sse-steam-1-7-104/b46cd0.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSampledHeightFieldShape and its members, hkpHeightFieldShape, hkpShapeType: from bshavok/hkpCompressedSampledHeightFieldShape_b48660.h and bshavok/hkpPlaneShape_b3a2f0.h, labelled there
// hkpSampledHeightFieldBaseCinfo, scale, xRes, zRes, minHeight, maxHeight, useProjectionBasedHeight: GUESS(low); the name merged headers give the argument
// SetVector4, ScaleVector4, a_x, a_y, a_z, a_w, a_vector, a_scale, result: GUESS(low)
// QuantizeOffset_c01d30: from bshavok/QuantizeOffset_c01d30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/QuantizeOffset_c01d30.h"
#include "bshavok/hkpCompressedSampledHeightFieldShape_b48660.h"

// What a sampled height field is built from.
struct hkpSampledHeightFieldBaseCinfo
{
    __m128       scale;                     // 00
    std::int32_t xRes;                      // 10
    std::int32_t zRes;                      // 14
    float        minHeight;                 // 18
    float        maxHeight;                 // 1C
    bool         useProjectionBasedHeight;  // 20
};
static_assert(offsetof(hkpSampledHeightFieldBaseCinfo, useProjectionBasedHeight) == 0x20, "hkpSampledHeightFieldBaseCinfo::useProjectionBasedHeight offset");

// A vector built from its four lanes.
inline __m128 SetVector4(float a_x, float a_y, float a_z, float a_w)
{
    const __m128 result = _mm_setr_ps(a_x, a_y, a_z, a_w);  // packs all four lanes
    return result;
}

// Multiplies a vector by another, lane by lane.
inline void ScaleVector4(__m128& a_vector, const __m128& a_scale)
{
    a_vector = _mm_mul_ps(a_vector, a_scale);  // scales all lanes at once
}
