// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RenderTargetProperties, DepthStencilTargetProperties, CubeMapRenderTargetProperties, RenderTargetManager, renderTargetData, depthStencilTargetData, cubeMapRenderTargetData, width, height, format, copyable, supportUnorderedAccess, allowMipGeneration, mipLevel, textureTarget, arraySize, stencil, use16BitsDepth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRenderTarget, SetDepthStencilRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24); without parameters
// kCubeMapRenderTargetTotal, g_index20cfc40, Function1015570, unk0C, unk0F, unk18, g_renderTargetManager, a_slot, a_target, a_mode, a_slice, a_updateViewport, a_readOnly: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RenderTargetProperties
{
    std::uint32_t width;        // 00
    std::uint32_t height;       // 04
    std::uint32_t format;       // 08
    bool copyable;              // 0C
    bool supportUnorderedAccess;// 0D
    bool allowMipGeneration;    // 0E
    bool unk0F;                 // 0F
    std::int32_t mipLevel;      // 10
    std::uint32_t textureTarget;// 14
    std::uint32_t unk18;        // 18
};
static_assert(sizeof(RenderTargetProperties) == 0x1C, "RenderTargetProperties size");

struct DepthStencilTargetProperties
{
    std::uint32_t width;        // 00
    std::uint32_t height;       // 04
    std::uint32_t arraySize;    // 08
    bool unk0C;                 // 0C
    bool stencil;               // 0D
    bool use16BitsDepth;        // 0E
};
static_assert(sizeof(DepthStencilTargetProperties) == 0x10, "DepthStencilTargetProperties size");

struct CubeMapRenderTargetProperties
{
    std::uint32_t width;        // 00
    std::uint32_t height;       // 04
    std::uint32_t format;       // 08
};
static_assert(sizeof(CubeMapRenderTargetProperties) == 0xC, "CubeMapRenderTargetProperties size");

// Matches RENDER_TARGETS_CUBEMAP::kTOTAL in CommonLibSSE-NG (only kREFLECTIONS = 0 is defined).
constexpr std::size_t kCubeMapRenderTargetTotal = 1;

struct RenderTargetManager
{
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);         // callee at 0x10155b0
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_readOnly);  // callee at 0x1015670

    RenderTargetProperties renderTargetData[116];                // 000
    DepthStencilTargetProperties depthStencilTargetData[12];     // CB0
    CubeMapRenderTargetProperties cubeMapRenderTargetData[kCubeMapRenderTargetTotal];  // D70
};
static_assert(offsetof(RenderTargetManager, cubeMapRenderTargetData) == 0xD70,
              "RenderTargetManager::cubeMapRenderTargetData offset");

extern int g_index20cfc40;
extern RenderTargetManager g_renderTargetManager;  // 0x3335600

std::uint32_t Function1015570(const RenderTargetManager* a_self);  // compared: 0x1015570
