// Source exposure: mixed (the pinned image listing; through hkpMoppRayBundleMachine_b92ca0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb92ca0 hkpMoppRayBundleMachine::QueryBundle
// Adapted bodies: none
#include "hkpMoppRayBundleMachine_b92ca0.h"

// guess: the scale of the code is for 16-bit fractions; this brings it to whole units.
constexpr float kMoppUnitsPerWorldUnit = 1.0f / 65536.0f;
// guess: a program that starts with this byte is walked in another way; what the byte means is not known here.
constexpr std::uint8_t kOtherWalkFirstByte = 0xD;

// Brings one coordinate of the four rays into the units of the code: from the origin of the code, then scaled.
template <int Lanes>
inline void ToCodeUnits(hkVector4& a_start, hkVector4& a_end, const hkVector4& a_from, const hkVector4& a_to, const hkVector4& a_offset, const hkVector4& a_scale)
{
    const __m128 offset = _mm_shuffle_ps(a_offset.quad, a_offset.quad, Lanes);  // this coordinate of the origin in every lane
    a_start.quad = _mm_sub_ps(a_from.quad, offset);                            // the start of each ray from the origin
    a_end.quad = _mm_sub_ps(a_to.quad, offset);                                // the end of each ray from the origin
    a_start.quad = _mm_mul_ps(a_start.quad, a_scale.quad);                     // in the units of the code
    a_end.quad = _mm_mul_ps(a_end.quad, a_scale.quad);                         // in the units of the code
}

// Runs the code with all four rays and says which of them hit.
hkVector4Comparison hkpMoppRayBundleMachine::QueryBundle(const hkpShapeContainer* a_container, const MoppCodeData* a_code,
    const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask)
{
    output = &a_output;
    container = a_container;
    unkB0.quad = _mm_set1_ps(1.0f);  // the same number in every lane
    for (std::int32_t i = 0; i < 3; i++) {
        from[i] = a_input.from[i];
    }
    for (std::int32_t i = 0; i < 3; i++) {
        to[i] = a_input.to[i];
    }
    code = a_code;
    const std::uint8_t* const data = a_code->bytes.data;

    MoppBundleState state;
    state.offset.quad = _mm_setzero_ps();  // the walk starts at the origin of the code
    inverseScale.quad = _mm_set1_ps(1.0f / code->offset(3));                       // the same number in every lane
    state.scale.quad = _mm_set1_ps(code->offset(3) * kMoppUnitsPerWorldUnit);  // the same number in every lane

    MoppBundleRays rays;
    ToCodeUnits<0x00>(rays.from[0], rays.to[0], from[0], to[0], a_code->offset, state.scale);
    ToCodeUnits<0x55>(rays.from[1], rays.to[1], from[1], to[1], a_code->offset, state.scale);
    ToCodeUnits<0xAA>(rays.from[2], rays.to[2], from[2], to[2], a_code->offset, state.scale);
    rays.mask = a_mask;
    input = &a_input;
    hits.mask = g_masks_325b810[0];
    state.unk30 = nullptr;
    state.primitiveOffset = 0;
    unkE0 = (data[0] != kOtherWalkFirstByte) - 1;
    QueryBundleOnCode(state, data, rays, 0);
    return hits;
}
