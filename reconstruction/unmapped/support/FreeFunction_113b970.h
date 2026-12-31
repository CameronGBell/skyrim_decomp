// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Aabb_113b970, QuantAabb_113b970, AabbTree_113b970, QueryTree_113b970, QueryAabb_113b970: GUESS(low); quantizes an AABB and invokes tree query with ctx/out and zero tail
#pragma once

#include <cstdint>
#include <xmmintrin.h>

extern const __m128 g_quantMax_113b970;
extern const __m128 g_quantZero_113b970;

struct alignas(16) Aabb_113b970
{
    __m128 minV;  // 00
    __m128 maxV;  // 10
};

struct QuantAabb_113b970
{
    std::uint16_t maxX;  // 00
    std::uint16_t maxY;  // 02
    std::uint16_t maxZ;  // 04
    std::uint16_t minX;  // 06
    std::uint16_t minY;  // 08
    std::uint16_t minZ;  // 0a
};

struct alignas(16) AabbTree_113b970
{
    std::uint8_t unk00[0x40];  // 00
    __m128 offsetMin;          // 40
    __m128 offsetMax;          // 50
    __m128 scale;              // 60
};

std::uint32_t QueryTree_113b970(const AabbTree_113b970* tree, const QuantAabb_113b970* q, void* ctx, void* out,
                                std::uint64_t a, std::uint32_t b);
std::uint32_t QueryAabb_113b970(const AabbTree_113b970* tree, const Aabb_113b970& box, void* ctx);
