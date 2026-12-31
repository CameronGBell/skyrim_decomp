// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and bodies, 2013 symbol map names, RTTI, sibling wrapper code and CrashLogger names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa8470 hkQsTransform_aa8470::NearlyEqual
// Adapted bodies: none.
#include "hkQsTransform_aa8470.h"

// Compare spatial components and then choose a common hemisphere for the two quaternions.
hkBool hkQsTransform_aa8470::NearlyEqual(const hkQsTransform& a_rhs, float a_tolerance) const
{
    const __m128 limit = _mm_set1_ps(a_tolerance);  // uniform component tolerance
    const __m128 delta = _mm_and_ps(_mm_sub_ps(translation.quad, a_rhs.translation.quad), g_absolute17f3db0);  // absolute displacement per axis
    if ((_mm_movemask_ps(_mm_cmple_ps(delta, limit)) & 7) != 7) {  // test x, y and z
        return false;
    }
    const __m128 factors = _mm_and_ps(_mm_sub_ps(scale.quad, a_rhs.scale.quad), g_absolute17f3db0);  // absolute scale difference
    if ((_mm_movemask_ps(_mm_cmple_ps(factors, limit)) & 7) != 7) {  // test x, y and z
        return false;
    }

    const __m128 right = a_rhs.rotation.quad;
    __m128 left = rotation.quad;
    const __m128 products = _mm_mul_ps(left, right);  // quaternion dot product
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, 0x4e), products);  // combine opposite pairs
    float dot;
    _mm_store_ss(&dot, _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xb1), pairs));  // sum the two pairs
    if (!(dot >= 0.0f)) {
        left = _mm_mul_ps(left, g_negativeOne1829450);  // q and -q describe the same rotation
    }
    const __m128 difference = _mm_and_ps(_mm_sub_ps(left, right), g_absolute17f3db0);  // absolute quaternion difference
    return (_mm_movemask_ps(_mm_cmple_ps(difference, limit)) & 15) == 15;  // test all four components
}
