// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152dcd0, GetBloodPass_152dcd0, Helper1589be0, Helper1589bf0, BloodSplatterShader_152dcd0, RendererTexture_152dcd0, NiSourceTexture_152dcd0, RenderTarget_152dcd0, Renderer_152dcd0, RendererShadowState_152dcd0, g_shadowState_152dcd0, g_renderer_152dcd0, g_renderTargetIndex_152dcd0, g_defaultTextureBlack_152dcd0, BeginTechnique, SetPSTexture, SetPSTextureAddressMode, SetPSTextureFilterMode, SetAlphaBlendMode, SetDepthMode, GetResourceView, currentTechnique, stateUpdateFlags, textureModified, samplerModified, depthStencilDepthMode, depthStencilDepthModePrevious, alphaBlendMode, textureAddressMode, textureFilterMode, textures, renderTargets, resourceView, rendererTexture, unk00, unk00C, unk090, unk0AC, unk13C, unk000, a_value, a_shader, a_technique, a_vertexTechnique, a_pixelTechnique, a_skipPixelShader, a_slot, a_view, a_mode, pass, vs, ps, ready, view, tex: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Helper returning the vertex technique index for a pass.
std::uint32_t Helper1589be0(std::uint32_t a_value);  // callee at 0x1589be0

// Helper returning the pixel technique index for a pass.
std::uint32_t Helper1589bf0(std::uint32_t a_value);  // callee at 0x1589bf0

// Stand-in for BSGraphics::Texture exposing its shader resource view.
struct RendererTexture_152dcd0
{
    std::uint8_t unk00[0x10];   // 00
    void*        resourceView;  // 10
};
static_assert(offsetof(RendererTexture_152dcd0, resourceView) == 0x10, "RendererTexture_152dcd0::resourceView offset");

// Stand-in for NiSourceTexture exposing its renderer texture pointer.
struct NiSourceTexture_152dcd0
{
    // Returns the shader resource view when the renderer texture is present.
    void* GetResourceView() const
    {
        const RendererTexture_152dcd0* const tex = rendererTexture;
        return tex ? tex->resourceView : nullptr;
    }

    std::uint8_t             unk00[0x48];      // 00
    RendererTexture_152dcd0* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture_152dcd0, rendererTexture) == 0x48, "NiSourceTexture_152dcd0::rendererTexture offset");

// Stand-in for a render target entry in Renderer::renderTargets.
struct RenderTarget_152dcd0
{
    std::uint8_t unk00[0x18];   // 00
    void*        resourceView;  // 18
    std::uint8_t unk20[0x10];   // 20
};
static_assert(sizeof(RenderTarget_152dcd0) == 0x30, "RenderTarget_152dcd0 size");

// Stand-in for BSGraphics::Renderer holding render target slots.
struct Renderer_152dcd0
{
    std::uint8_t         unk000[0xA58];      // 000
    RenderTarget_152dcd0 renderTargets[114]; // A58
};
static_assert(offsetof(Renderer_152dcd0, renderTargets) == 0xA58, "Renderer_152dcd0::renderTargets offset");

// Stand-in for BSGraphics::RendererShadowState covering blend, depth, and PS slot state.
struct RendererShadowState_152dcd0
{
    // Binds a pixel shader resource view and marks the slot dirty on change.
    void SetPSTexture(std::uint32_t a_slot, void* a_view)
    {
        if (textures[a_slot] != a_view) {
            textureModified |= 1u << a_slot;
            textures[a_slot] = a_view;
        }
    }

    // Updates a pixel shader sampler address mode and marks the slot dirty on change.
    void SetPSTextureAddressMode(std::uint32_t a_slot, std::uint32_t a_mode)
    {
        if (textureAddressMode[a_slot] != a_mode) {
            samplerModified |= 1u << a_slot;
            textureAddressMode[a_slot] = a_mode;
        }
    }

    // Updates a pixel shader sampler filter mode and marks the slot dirty on change.
    void SetPSTextureFilterMode(std::uint32_t a_slot, std::uint32_t a_mode)
    {
        if (textureFilterMode[a_slot] != a_mode) {
            samplerModified |= 1u << a_slot;
            textureFilterMode[a_slot] = a_mode;
        }
    }

    // Updates the alpha blend mode and sets the dirty bit on change.
    void SetAlphaBlendMode(std::uint32_t a_mode)
    {
        if (alphaBlendMode != a_mode) {
            alphaBlendMode = a_mode;
            stateUpdateFlags |= 0x80u;
        }
    }

    // Updates the depth mode and reconciles the dirty bit against the previous mode.
    void SetDepthMode(std::uint32_t a_mode)
    {
        if (depthStencilDepthMode != a_mode) {
            depthStencilDepthMode = a_mode;
            if (depthStencilDepthModePrevious != a_mode) {
                stateUpdateFlags |= 4u;
            } else {
                stateUpdateFlags &= ~4u;
            }
        }
    }

    std::uint32_t stateUpdateFlags;               // 000
    std::uint32_t textureModified;                // 004
    std::uint32_t samplerModified;                // 008
    std::uint8_t  unk00C[0x7C];                   // 00C
    std::uint32_t depthStencilDepthMode;          // 088
    std::uint32_t depthStencilDepthModePrevious;  // 08C
    std::uint8_t  unk090[0x18];                   // 090
    std::uint32_t alphaBlendMode;                 // 0A8
    std::uint8_t  unk0AC[0x10];                   // 0AC
    std::uint32_t textureAddressMode[16];         // 0BC
    std::uint32_t textureFilterMode[16];          // 0FC
    std::uint32_t unk13C;                         // 13C
    void*         textures[16];                   // 140
};
static_assert(offsetof(RendererShadowState_152dcd0, depthStencilDepthMode) == 0x88, "depthStencilDepthMode offset");
static_assert(offsetof(RendererShadowState_152dcd0, alphaBlendMode) == 0xA8, "alphaBlendMode offset");
static_assert(offsetof(RendererShadowState_152dcd0, textureAddressMode) == 0xBC, "textureAddressMode offset");
static_assert(offsetof(RendererShadowState_152dcd0, textureFilterMode) == 0xFC, "textureFilterMode offset");
static_assert(offsetof(RendererShadowState_152dcd0, textures) == 0x140, "textures offset");

// Stand-in for BSBloodSplatterShader storing its active technique pass.
struct BloodSplatterShader_152dcd0
{
    bool BeginTechnique(std::uint32_t a_vertexTechnique, std::uint32_t a_pixelTechnique, bool a_skipPixelShader);  // callee at 0x1579120

    std::uint8_t  unk00[0x90];       // 00
    std::uint32_t currentTechnique;  // 90
};
static_assert(offsetof(BloodSplatterShader_152dcd0, currentTechnique) == 0x90, "currentTechnique offset");

extern RendererShadowState_152dcd0 g_shadowState_152dcd0;        // data: 0x20cfc00
extern Renderer_152dcd0            g_renderer_152dcd0;           // data: 0x3331f40
extern NiSourceTexture_152dcd0*    g_defaultTextureBlack_152dcd0; // data: 0x3336428
extern std::int32_t                g_renderTargetIndex_152dcd0;  // data: 0x3435c18

// Sets up the shader technique and render state for a blood splatter pass.
bool Function152dcd0(BloodSplatterShader_152dcd0* a_shader, std::uint32_t a_technique);  // compared: 0x152dcd0
