// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// Draft: published near miss drafts/sse-steam-1-7-104/b46cd0.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb46cd0 hkpSampledHeightFieldShape::hkpSampledHeightFieldShape
// CI hash: 0xb46cd0 ??0hkpSampledHeightFieldShape@@QEAA@AEBUhkpSampledHeightFieldBaseCinfo@@I@Z
// Adapted bodies: none.
// floorOffset: GUESS(low)
#include "hkpSampledHeightFieldShape_b46cd0.h"

// A sampled field with the given grid, scale and height range; the number tells which class derives from it.
hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, std::uint32_t a_type) :
    hkpHeightFieldShape(static_cast<std::uint32_t>(hkpShapeType::kSampledHeightField))
{
    heightFieldType = static_cast<std::uint8_t>(a_type);
    xResolution = a_cinfo.xRes;
    zResolution = a_cinfo.zRes;
    useProjectionBasedHeight = a_cinfo.useProjectionBasedHeight;
    extents = SetVector4(static_cast<float>(a_cinfo.xRes) - 1.0f, a_cinfo.maxHeight - a_cinfo.minHeight, static_cast<float>(a_cinfo.zRes) - 1.0f, 0.0f);
    ScaleVector4(extents, a_cinfo.scale);

    if (a_cinfo.minHeight > a_cinfo.maxHeight) {
        heightScale = -1.0f;
        extents.m128_f32[1] = -1.0f;
    } else {
        heightScale = (a_cinfo.minHeight + a_cinfo.maxHeight) * 0.5f * a_cinfo.scale.m128_f32[1];
    }

    heightScaleVector = a_cinfo.scale;
    inverseScale = _mm_setr_ps(  // reciprocal of each scale lane
        1.0f / a_cinfo.scale.m128_f32[0],
        1.0f / a_cinfo.scale.m128_f32[1],
        1.0f / a_cinfo.scale.m128_f32[2],
        0.0f);

    const float quant = QuantizeOffset_c01d30::Compute();
    __m128 floorOffset = _mm_mul_ps(_mm_set1_ps(quant), heightScaleVector);  // scales the quantisation offset
    floorOffset.m128_f32[1] = 0.0f;
    gridOffset = floorOffset;
}
