// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::Function4ad4b0, Vec3_4ad4b0, FloatToHalf4ad4b0, u, v, unk08, a_src, a_dst, a_uvs, a_indices, a_count, a_desc, stride, uvOffset, i, index, dstVert, srcVert, uv: GUESS(low)
// Vec3_4ad4b0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct Vec3_4ad4b0
{
    float u;
    float v;
    float unk08;
};

std::uint16_t FloatToHalf4ad4b0(float a_value);

class BSTempEffectGeometryDecal
{
public:
    // Copies indexed vertices with memcpy_s and writes half-float UV pairs at the descriptor offset.
    static void Function4ad4b0(
        std::uint8_t*        a_src,
        std::uint8_t*        a_dst,
        const Vec3_4ad4b0*   a_uvs,
        const std::uint16_t* a_indices,
        std::uint32_t        a_count,
        std::uint64_t        a_desc);  // compared: 0x4ad4b0
};
