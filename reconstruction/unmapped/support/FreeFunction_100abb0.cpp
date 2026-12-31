// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100abb0 Function100abb0
// Adapted bodies: none
#include "FreeFunction_100abb0.h"

// Creates a 3D texture and its shader-resource and unordered-access views for slot a_index under memory context 0x28.
void Function100abb0(
    Renderer_100abb0* a_renderer,
    std::uint32_t     a_index,
    const char*,
    std::uint32_t     a_width,
    std::uint32_t     a_height,
    std::uint32_t     a_depth,
    std::int32_t      a_usage,
    std::int32_t      a_format)
{
    MemContextScope_100abb0 scope(0x28u);

    Texture3DDesc_100abb0 texDesc{};
    texDesc.usage14 = static_cast<std::uint32_t>(a_usage);
    texDesc.format10 = static_cast<std::uint32_t>(a_format);
    texDesc.width00 = a_width;
    texDesc.height04 = a_height;
    texDesc.depth08 = a_depth;
    texDesc.mipLevels0C = 1u;
    texDesc.bindFlags18 = (a_usage == 3) ? 0u : 0x88u;

    switch (a_usage) {
    case 0:
        texDesc.cpuAccessFlags1C = 0u;
        break;
    case 2:
        texDesc.cpuAccessFlags1C = 0x10000u;
        break;
    case 3:
        texDesc.cpuAccessFlags1C = 0x30000u;
        break;
    default:
        break;
    }

    if (g_d3dDevice_100abb0->CreateTexture3D(&texDesc, nullptr, &a_renderer->textures2778[a_index].texture00) >= 0) {
        a_renderer->textures2778[a_index].created18 = 1u;
        if (a_usage == 3) {
            a_renderer->textures2778[a_index].srv10 = nullptr;
        } else {
            SrvDesc_100abb0 srvDesc{};
            srvDesc.format00 = texDesc.format10;
            srvDesc.viewDimension04 = 8u;
            srvDesc.mostDetailedMip08 = 0u;
            srvDesc.mipLevels0C = texDesc.mipLevels0C;
            g_d3dDevice_100abb0->CreateShaderResourceView(
                a_renderer->textures2778[a_index].texture00,
                &srvDesc,
                &a_renderer->textures2778[a_index].srv10);

            UavDesc_100abb0 uavDesc;
            uavDesc.format00 = texDesc.format10;
            uavDesc.viewDimension04 = 8u;
            uavDesc.mipSlice08 = 0u;
            uavDesc.firstWSlice0C = 0u;
            uavDesc.wSize10 = texDesc.depth08;
            g_d3dDevice_100abb0->CreateUnorderedAccessView(
                a_renderer->textures2778[a_index].texture00,
                &uavDesc,
                &a_renderer->textures2778[a_index].uav08);
        }
    }
}
