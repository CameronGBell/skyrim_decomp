// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa49c0 hkQuaternion::SetAndNormalize
// CI hash: 0xaa49c0 ?SetAndNormalize@hkQuaternion@@QEAAXAEBUhkRotation@@@Z
// Adapted bodies: none
#include "hkQuaternion_aa49c0.h"

// Takes the turn of a matrix and scales it to length one.
void hkQuaternion::SetAndNormalize(const hkRotation& a_rotation)
{
    Set(a_rotation);
    const __m128 value = vec.quad;
    vec.quad = _mm_mul_ps(InverseLength(SumOfLanes(_mm_mul_ps(value, value))), value);  // multiplies all lanes at once
}
