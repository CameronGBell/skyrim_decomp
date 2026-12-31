// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRotation, hkTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// g_absoluteMask, IsApproximatelyEqual, columns, IsNear3: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkBool.h"

extern const __m128 g_absoluteMask;
struct hkRotation
{
    hkBool IsApproximatelyEqual(const hkRotation& a_other, float a_tolerance) const;  // callee at 0xaaaa50
    __m128 columns[3];  // 00
};
struct hkTransform
{
    hkBool IsApproximatelyEqual(const hkTransform& a_other, float a_tolerance) const;
    hkRotation rotation;     // 00
    __m128     translation;  // 30
};
// Whether the first three lanes differ by no more than the tolerance.
inline bool IsNear3(const __m128& a_first, const __m128& a_second, float a_tolerance)
{
    const __m128 limit = _mm_set1_ps(a_tolerance);  // the same margin in every lane
    const __m128 difference = _mm_and_ps(_mm_sub_ps(a_first, a_second), g_absoluteMask);  // subtracts all lanes at once
    return (_mm_movemask_ps(_mm_cmple_ps(difference, limit)) & 7) == 7;  // one bit per lane
}
