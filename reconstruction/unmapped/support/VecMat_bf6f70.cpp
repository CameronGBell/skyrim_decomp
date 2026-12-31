// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf6f70 VecMat_bf6f70::Equals
// CI hash: 0xbf6f70 ?Equals@VecMat_bf6f70@@QEBA?AUBoolResult_bf6f70@@AEBU1@M@Z
#include "VecMat_bf6f70.h"

// Checks dimensions match and every __m128 lane difference is within eps.
BoolResult_bf6f70 VecMat_bf6f70::Equals(const VecMat_bf6f70& other, float eps) const
{
    BoolResult_bf6f70 res;
    if (cols != other.cols || rows != other.rows) {
        res.value = false;
        return res;
    }
    const __m128* a = data;
    const __m128* end = a + count;
    const __m128* b = other.data;
    if (a != end) {
        alignas(16) static const std::uint32_t kAbsMask[4] = {
            0x7FFFFFFFu, 0x7FFFFFFFu, 0x7FFFFFFFu, 0x7FFFFFFFu
        };
        // Load 16-byte aligned sign-bit mask for elementwise magnitude.
        const __m128 absMask = _mm_load_ps(reinterpret_cast<const float*>(kAbsMask));
        // Broadcast scalar epsilon across all four SIMD lanes.
        const __m128 tol = _mm_set1_ps(eps);
        do {
            // Compute elementwise abs difference within four float lanes.
            __m128 diff = _mm_and_ps(_mm_sub_ps(*a, *b), absMask);
            // Compare all four lanes against epsilon tolerance mask.
            __m128 cmp = _mm_cmple_ps(diff, tol);
            // Require all four comparison lanes to be true.
            if ((_mm_movemask_ps(cmp) & 0xF) != 0xF) {
                res.value = false;
                return res;
            }
            ++a;
            ++b;
        } while (a != end);
    }
    res.value = true;
    return res;
}
