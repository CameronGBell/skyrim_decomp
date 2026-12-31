// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4ad4b0 BSTempEffectGeometryDecal::Function4ad4b0
// Adapted bodies: none
#include "BSTempEffectGeometryDecal_4ad4b0.h"

#include <cstring>

// For each index != 0xFFFF, copies a vertex of size stride from a_src to a_dst and stores half-float UVs.
void BSTempEffectGeometryDecal::Function4ad4b0(
    std::uint8_t*        a_src,
    std::uint8_t*        a_dst,
    const Vec3_4ad4b0*   a_uvs,
    const std::uint16_t* a_indices,
    std::uint32_t        a_count,
    std::uint64_t        a_desc)
{
    const std::uint32_t stride = static_cast<std::uint32_t>((a_desc << 2) & 0x3Cu);
    const std::uint32_t uvOffset = static_cast<std::uint32_t>((a_desc >> 6) & 0x3Cu);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint16_t index = a_indices[i];
        if (index != 0xFFFFu) {
            const std::uint8_t* const srcVert = a_src + i * stride;
            std::uint8_t* const       dstVert = a_dst + index * stride;
            memcpy_s(dstVert, stride, srcVert, stride);
            std::uint16_t* const uv = reinterpret_cast<std::uint16_t*>(dstVert + uvOffset);
            uv[0] = FloatToHalf4ad4b0(a_uvs[i].u);
            uv[1] = FloatToHalf4ad4b0(a_uvs[i].v);
        }
    }
}
