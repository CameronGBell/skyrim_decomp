// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa7300 VectorMath::TransformInversePosition
// CI hash: 0xaa7300 ?TransformInversePosition@VectorMath@@SAXAEAUhkVector4@@AEBUhkQTransform@@AEBU2@@Z
// Adapted bodies: none
#include "VectorMath_aa7300.h"

// Takes a point back through the inverse of the transform.
void VectorMath::TransformInversePosition(hkVector4& a_out, const hkQTransform& a_transform, const hkVector4& a_point)
{
    const __m128 v = _mm_sub_ps(a_point.quad, a_transform.translation.quad);  // subtracts all lanes at once
    const __m128 q = a_transform.rotation.quad;
    const __m128 w = _mm_shuffle_ps(q, q, 0xFF);  // the fourth lane everywhere
    const __m128 along = _mm_mul_ps(Dot3(q, v), q);  // multiplies all lanes at once
    const __m128 side = _mm_mul_ps(Cross(v, q), w);  // multiplies all lanes at once
    __m128       result = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), v);  // multiplies and adds all lanes at once
    result = _mm_add_ps(result, along);  // adds all lanes at once
    result = _mm_add_ps(side, result);  // adds all lanes at once
    a_out.quad = _mm_add_ps(result, result);  // adds all lanes at once
}
