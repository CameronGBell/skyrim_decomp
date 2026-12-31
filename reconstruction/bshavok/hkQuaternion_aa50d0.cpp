// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa50d0 hkQuaternion::IsOk
// CI hash: 0xaa50d0 ?IsOk@hkQuaternion@@QEBA?AUhkBool@@XZ
// Adapted bodies: none
#include "hkQuaternion_aa50d0.h"

// Whether the parts are finite and the length is close to one.
hkBool hkQuaternion::IsOk() const
{
    hkBool result = IsFinite();
    float length = First(SumOfLanes(_mm_mul_ps(vec.quad, vec.quad)));  // multiplies all lanes at once
    result = result && std::fabs(length - 1.0f) < 0.001f;
    return result;
}
