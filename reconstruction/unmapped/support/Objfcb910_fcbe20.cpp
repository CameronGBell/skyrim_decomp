// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// 0xfcbe20 Objfcb910::Functionfcbe20
// CI hash: 0xfcbe20 ?Functionfcbe20@Objfcb910@@QEBA_NAEBT__m128@@PEAT2@@Z
// Adapted bodies: none
#include "Objfcb910_fcbe20.h"

// Tests a point against the circle held in the data vector (centre xy, radius z) and returns the
// direction, falloff and hit mask; true when the point is inside.
bool Objfcb910::Functionfcbe20(const __m128& a_point, __m128* a_out) const
{
    const __m128 offset = _mm_and_ps(_mm_sub_ps(a_point, unk20), gMaskXY.value);  // xy distance from the centre
    const __m128 distance = Length2(offset);
    const __m128 direction = Normalize2(offset);
    const __m128 inverse = _mm_div_ps(_mm_set_ps1(1.0f), unk20);  // reciprocal of every lane
    const __m128 difference = _mm_sub_ps(unk20, distance);  // radius less distance in z
    const __m128 depth = _mm_shuffle_ps(difference, difference, kLaneZ);  // repeats z in every lane
    const __m128 zero = gVectorZero;
    std::uint32_t comparison;
    const __m128 inside = CompareGreaterEqual(comparison, depth, zero);
    const __m128 falloff = Select(zero, _mm_mul_ps(depth, inverse), inside);  // depth relative to the radius
    *a_out = Select(SetVectorWFromZ(direction, inside), falloff, gMaskZ.value);
    return AllTrue(comparison);
}
