// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x113b970 QueryAabb_113b970
// CI hash: 0x113b970 ?QueryAabb_113b970@@YAIPEBUAabbTree_113b970@@AEBUAabb_113b970@@PEAX@Z
#include "FreeFunction_113b970.h"
#include <emmintrin.h>

// Quantizes box against tree bounds/scale and invokes QueryTree_113b970 with zero trailing parameters.
std::uint32_t QueryAabb_113b970(const AabbTree_113b970* tree, const Aabb_113b970& box, void* ctx)
{
    if (!tree)
        return 0;
    // Perform packed SSE arithmetic matching original vector math.
    __m128 lo = _mm_add_ps(box.minV, tree->offsetMin);
    // Perform packed SSE arithmetic matching original vector math.
    __m128 hi = _mm_add_ps(box.maxV, tree->offsetMax);
    __m128 s = tree->scale;
    // Perform packed SSE arithmetic matching original vector math.
    lo = _mm_mul_ps(lo, s);
    // Perform packed SSE arithmetic matching original vector math.
    hi = _mm_mul_ps(hi, s);
    __m128 mx = g_quantMax_113b970;
    // Perform packed SSE arithmetic matching original vector math.
    lo = _mm_min_ps(lo, mx);
    // Perform packed SSE arithmetic matching original vector math.
    hi = _mm_min_ps(hi, mx);
    __m128 z = g_quantZero_113b970;
    // Perform packed SSE arithmetic matching original vector math.
    lo = _mm_max_ps(lo, z);
    // Perform packed SSE arithmetic matching original vector math.
    hi = _mm_max_ps(hi, z);
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ilo = _mm_cvttps_epi32(lo);
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ihi = _mm_cvttps_epi32(hi);
    QuantAabb_113b970 q;
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ihi1 = _mm_srli_si128(ihi, 4);
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ihi2 = _mm_srli_si128(ihi, 8);
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ilo1 = _mm_srli_si128(ilo, 4);
    // Perform packed SSE arithmetic matching original vector math.
    __m128i ilo2 = _mm_srli_si128(ilo, 8);
    // Perform packed SSE arithmetic matching original vector math.
    q.maxX = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ihi)) >> 15);
    // Perform packed SSE arithmetic matching original vector math.
    q.minX = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ilo)) >> 15);
    // Perform packed SSE arithmetic matching original vector math.
    q.maxY = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ihi1)) >> 15);
    // Perform packed SSE arithmetic matching original vector math.
    q.minY = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ilo1)) >> 15);
    // Perform packed SSE arithmetic matching original vector math.
    q.maxZ = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ihi2)) >> 15);
    // Perform packed SSE arithmetic matching original vector math.
    q.minZ = static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(ilo2)) >> 15);
    return QueryTree_113b970(tree, &q, ctx, nullptr, 0, 0);
}
