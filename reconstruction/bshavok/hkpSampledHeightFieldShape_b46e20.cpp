// Source exposure: mixed (the pinned image listing and its run-time type information; merged declarations of the box types and steps; the Fallout 4 sibling, by the similarity check only).
// Code origin: the box steps follow hkAabbUtil::CalcAabb of this project's bshavok/hkAabbUtil_aa7cb0.cpp; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb46e20 hkpSampledHeightFieldShape::GetAabbImpl
// Adapted bodies: none
#include "hkpSampledHeightFieldShape_b46e20.h"

// The box of the field in the world. The height range is found from all samples the first time and kept.
void hkpSampledHeightFieldShape::GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    // NOTE: the original asks for the first height even when the kept range is used
    float minHeight = GetHeightAt(0, 0);
    float maxHeight = minHeight;
    if (0.0f > extents.quad.m128_f32[1]) {
        for (std::int32_t x = 0; x < xResolution; ++x) {
            for (std::int32_t z = 0; z < zResolution; ++z) {
                const float height = GetHeightAt(x, z);
                minHeight = height < minHeight ? height : minHeight;
                maxHeight = height > maxHeight ? height : maxHeight;
            }
        }
        const float scaleY = heightScaleVector.quad.m128_f32[1];
        minHeight *= scaleY;
        maxHeight *= scaleY;
        const float low = maxHeight < minHeight ? maxHeight : minHeight;
        const float high = minHeight > maxHeight ? minHeight : maxHeight;
        heightScale = (high + low) * 0.5f;
        SetComponent(extents, 1, high - low);
    }

    hkVector4 halfExtents;
    halfExtents.quad = _mm_mul_ps(extents.quad, g_half19ba490.quad);  // half the size of the field
    hkVector4 center = halfExtents;
    center.quad.m128_f32[1] = heightScale;

    const hkSimdReal radius = SimdFromFloat(a_tolerance);
    HeightFieldAabbSteps::CalcAabb(a_localToWorld, halfExtents, center, radius, a_out);
}
