// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextureHolder_1552280, RenderTargetMgr_1552280, RendererShadowState_1552280, Function1552280: GUESS(low) STANDIN
// GetVertexShader_1552280, GetPixelShader_1552280, SetupShaders_1552280, g_renderTargetMgr_1552280, g_shadowState_1552280, g_shaderMode_tls_0x9f0, SetDepthStencilMode, SetCullMode, SetAlphaBlendMode, SetAlphaBlendExtraMode, SetAlphaTest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TextureHolder_1552280
{
    std::uint64_t unk00[2];  // 00
    void*         view;      // 10
};
static_assert(offsetof(TextureHolder_1552280, view) == 0x10, "TextureHolder_1552280::view offset");

struct RenderTargetMgr_1552280
{
    std::uint64_t          unk00[9];       // 00
    TextureHolder_1552280* textureHolder;  // 48
};
static_assert(offsetof(RenderTargetMgr_1552280, textureHolder) == 0x48, "RenderTargetMgr_1552280::textureHolder offset");

struct RendererShadowState_1552280
{
    void SetDepthStencilMode(std::uint32_t a_mode)
    {
        if (depthStencilMode != a_mode) {
            depthStencilMode = a_mode;
            if (savedDepthStencilMode != a_mode) {
                stateUpdateFlags |= 4u;
            } else {
                stateUpdateFlags &= ~4u;
            }
        }
    }

    void SetCullMode(std::uint32_t a_mode)
    {
        if (cullMode != a_mode) {
            cullMode = a_mode;
            stateUpdateFlags |= 0x40u;
        }
    }

    void SetAlphaBlendMode(std::uint32_t a_mode)
    {
        if (alphaBlendMode != a_mode) {
            alphaBlendMode = a_mode;
            stateUpdateFlags |= 0x80u;
        }
    }

    void SetAlphaBlendExtraMode(std::uint32_t a_mode)
    {
        if (alphaBlendExtraMode != a_mode) {
            alphaBlendExtraMode = a_mode;
            stateUpdateFlags |= 0x80u;
        }
    }

    void SetAlphaTest(std::uint8_t a_enabled)
    {
        if (alphaTestEnabled != a_enabled) {
            alphaTestEnabled = a_enabled;
            stateUpdateFlags |= 0x100u;
        }
    }

    std::uint32_t stateUpdateFlags;       // 000
    std::uint32_t vertexDescFlags;        // 004
    std::uint32_t samplerFlags;           // 008
    std::uint32_t unk00C[31];             // 00C
    std::uint32_t depthStencilMode;       // 088
    std::uint32_t savedDepthStencilMode;  // 08C
    std::uint32_t unk090[4];              // 090
    std::uint32_t cullMode;               // 0A0
    std::uint32_t unk0A4;                 // 0A4
    std::uint32_t alphaBlendMode;         // 0A8
    std::uint32_t unk0AC;                 // 0AC
    std::uint32_t alphaBlendExtraMode;    // 0B0
    std::uint8_t  alphaTestEnabled;       // 0B4
    std::uint8_t  unk0B5[3];              // 0B5
    std::uint32_t unk0B8[3];              // 0B8
    std::uint32_t samplerAddressMode;     // 0C4
    std::uint32_t unk0C8[15];             // 0C8
    std::uint32_t samplerFilterMode;      // 104
    std::uint32_t unk108[18];             // 108
    void*         textureView;            // 150
};
static_assert(offsetof(RendererShadowState_1552280, depthStencilMode) == 0x88, "depthStencilMode offset");
static_assert(offsetof(RendererShadowState_1552280, cullMode) == 0xA0, "cullMode offset");
static_assert(offsetof(RendererShadowState_1552280, alphaBlendMode) == 0xA8, "alphaBlendMode offset");
static_assert(offsetof(RendererShadowState_1552280, alphaBlendExtraMode) == 0xB0, "alphaBlendExtraMode offset");
static_assert(offsetof(RendererShadowState_1552280, alphaTestEnabled) == 0xB4, "alphaTestEnabled offset");
static_assert(offsetof(RendererShadowState_1552280, samplerAddressMode) == 0xC4, "samplerAddressMode offset");
static_assert(offsetof(RendererShadowState_1552280, samplerFilterMode) == 0x104, "samplerFilterMode offset");
static_assert(offsetof(RendererShadowState_1552280, textureView) == 0x150, "textureView offset");

std::uint32_t GetVertexShader_1552280(std::uint32_t a_mode);  // callee at 0x158d440
std::uint32_t GetPixelShader_1552280(std::uint32_t a_mode);   // callee at 0x158d450
bool          SetupShaders_1552280(void* a_self, std::uint32_t a_vs, std::uint32_t a_ps, std::uint32_t a_flags);  // callee at 0x1579120

extern RenderTargetMgr_1552280*    g_renderTargetMgr_1552280;  // data at 0x3336450
extern RendererShadowState_1552280 g_shadowState_1552280;      // data at 0x20cfc00
extern __declspec(thread) std::uint32_t g_shaderMode_tls_0x9f0;

bool Function1552280(void* a_self, std::uint32_t a_technique);  // compared: 0x1552280
