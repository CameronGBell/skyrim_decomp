// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4d880 hkaSplineCompressedAnimation::SampleFloat
// CI hash: 0xc4d880 ?SampleFloat@hkaSplineCompressedAnimation@@QEBAXMEEHAEAPEBEAEAM@Z
// Adapted bodies: none
#include "hkaSplineCompressedAnimation_c4d880.h"

// Reads one number and moves on to the next track. A track without a mask is zero.
void hkaSplineCompressedAnimation::SampleFloat(float a_unk1, std::uint8_t a_time, std::uint8_t a_mask, std::int32_t a_type, const std::uint8_t*& a_data, float& a_out) const
{
    if (a_mask == 0) {
        a_out = 0.0f;
    } else {
        hkVector4 identity;
        identity.quad = _mm_setzero_ps();  // all four lanes are zero
        hkVector4 result;
        ReadVector(a_data, a_time, frameDuration, a_unk1, a_mask, a_type, identity, result);
        a_out = result(0);
    }
    AlignToFour(a_data);
}
