// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc460d0 hkVectorN::SetMul
// CI hash: 0xc460d0 ?SetMul@hkVectorN@@QEAAXAEBUhkVector4@@AEBV1@@Z
// Adapted bodies: none
#include "hkVectorN_c460d0.h"

// A vector times a number.
void hkVectorN::SetMul(const hkVector4& a_factor, const hkVectorN& a_in)
{
    if (a_in.size != size) {
        SetSize(a_in.size);
    }
    hkVector4*       it = data;
    hkVector4* const end = it + NumQuads();
    const hkVector4* in = a_in.data;
    const __m128     factor = _mm_shuffle_ps(a_factor.quad, a_factor.quad, 0);  // the first lane everywhere
    for (; it < end; it++, in++) {
        it->quad = _mm_mul_ps(in->quad, factor);  // multiplies all lanes at once
    }
}
