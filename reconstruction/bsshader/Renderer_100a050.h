// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// UpdateRenderTargetsAndStates: CRASHLOGGER_PDB(59818@2026.10.24)
// Renderer_100a050, RendererData_100a050, RenderTargetData_100a050, DepthStencilData_100a050, CubemapRenderTargetData_100a050, data, readOnlyDepth, renderTargets, depthStencils, cubemapRenderTargets, clearColor, texture, textureCopy, RTV, SRV, SRVCopy, UAV, views, readOnlyViews, depthSRV, stencilSRV, cubeSideRTV: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layouts as in bsshader/Renderer_1008c40.h
// RendererShadowState_100a050, SetRenderTargetMode_100a050, stateUpdateFlags, depthStencil, depthStencilSlice, cubeMapRenderTarget, cubeMapRenderTargetView, setRenderTargetMode, setDepthStencilMode, setCubeMapRenderTargetMode, viewport, depthStencilDepthMode, depthStencilDepthModePrevious, depthStencilStencilMode, stencilRef, rasterStateFillMode, rasterStateCullMode, rasterStateDepthBiasMode, rasterStateScissorMode, alphaBlendMode, alphaBlendAlphaToCoverage, alphaBlendWriteMode: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SRTM_CLEAR, SRTM_CLEAR_DEPTH, SRTM_CLEAR_STENCIL, SRTM_NO_CLEAR, DIRTY_RENDERTARGET, DIRTY_VIEWPORT, DIRTY_DEPTH_MODE, DIRTY_DEPTH_STENCILREF_MODE, DIRTY_RASTER_FILL_MODE, DIRTY_RASTER_CULL_MODE, DIRTY_RASTER_DEPTH_BIAS, DIRTY_ALPHA_BLEND: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Viewport_100a050, topLeftX, topLeftY, width, height, minDepth, maxDepth, ClearFlag_100a050, CLEAR_DEPTH, CLEAR_STENCIL, ID3D11DeviceContext_100a050, OMSetRenderTargets, OMSetBlendState, OMSetDepthStencilState, RSSetState, RSSetViewports, ClearRenderTargetView, ClearDepthStencilView, a_numViews, a_views, a_depthView, a_state, a_blendFactor, a_sampleMask, a_stencilRef, a_numViewports, a_viewports, a_view, a_color, a_clearFlags, a_depth, a_stencil: STANDIN GUESS(low); the public Direct3D 11 interface, only the used slots are named, the others are UnknownSlot with their number
// ID3D11Texture2D, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11DepthStencilView, ID3D11BlendState, ID3D11DepthStencilState, ID3D11RasterizerState: GUESS(low) STANDIN; declared only
// a_isCompute, DIRTY_RASTER_SCISSOR, viewNear, viewFar, blendStateVariant, blendFactor, unknown00, unknown0000, unknown0023, unknown2768, unknown004, unknown0B4, unknown5C8, unknown5D4: GUESS(low)
// g_rendererContext_100a050, g_shadowState_100a050, g_rendererData_100a050, g_depthBiasFactors_100a050, g_depthStencilStates_100a050, g_rasterStates_100a050, g_blendStates_100a050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11Texture2D;
struct ID3D11RenderTargetView;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct ID3D11DepthStencilView;
struct ID3D11BlendState;
struct ID3D11DepthStencilState;
struct ID3D11RasterizerState;

// The rectangle and depth range that drawing is mapped to.
struct Viewport_100a050
{
    float topLeftX;  // 00
    float topLeftY;  // 04
    float width;     // 08
    float height;    // 0C
    float minDepth;  // 10
    float maxDepth;  // 14
};
static_assert(sizeof(Viewport_100a050) == 0x18, "Viewport_100a050 size");

// The device context's table up to the last slot that is called.
struct ID3D11DeviceContext_100a050
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void UnknownSlot18() = 0;
    virtual void UnknownSlot19() = 0;
    virtual void UnknownSlot20() = 0;
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void OMSetRenderTargets(std::uint32_t a_numViews, ID3D11RenderTargetView* const* a_views, ID3D11DepthStencilView* a_depthView) = 0;  // 21
    virtual void UnknownSlot34() = 0;
    virtual void OMSetBlendState(ID3D11BlendState* a_state, const float* a_blendFactor, std::uint32_t a_sampleMask) = 0;  // 23
    virtual void OMSetDepthStencilState(ID3D11DepthStencilState* a_state, std::uint32_t a_stencilRef) = 0;  // 24
    virtual void UnknownSlot37() = 0;
    virtual void UnknownSlot38() = 0;
    virtual void UnknownSlot39() = 0;
    virtual void UnknownSlot40() = 0;
    virtual void UnknownSlot41() = 0;
    virtual void UnknownSlot42() = 0;
    virtual void RSSetState(ID3D11RasterizerState* a_state) = 0;  // 2B
    virtual void RSSetViewports(std::uint32_t a_numViewports, const Viewport_100a050* a_viewports) = 0;  // 2C
    virtual void UnknownSlot45() = 0;
    virtual void UnknownSlot46() = 0;
    virtual void UnknownSlot47() = 0;
    virtual void UnknownSlot48() = 0;
    virtual void UnknownSlot49() = 0;
    virtual void ClearRenderTargetView(ID3D11RenderTargetView* a_view, const float* a_color) = 0;  // 32
    virtual void UnknownSlot51() = 0;
    virtual void UnknownSlot52() = 0;
    virtual void ClearDepthStencilView(ID3D11DepthStencilView* a_view, std::uint32_t a_clearFlags, float a_depth, std::uint8_t a_stencil) = 0;  // 35
};

struct RenderTargetData_100a050
{
    ID3D11Texture2D*           texture;      // 00
    ID3D11Texture2D*           textureCopy;  // 08
    ID3D11RenderTargetView*    RTV;          // 10
    ID3D11ShaderResourceView*  SRV;          // 18
    ID3D11ShaderResourceView*  SRVCopy;      // 20
    ID3D11UnorderedAccessView* UAV;          // 28
};
static_assert(sizeof(RenderTargetData_100a050) == 0x30, "RenderTargetData_100a050 size");

struct DepthStencilData_100a050
{
    ID3D11Texture2D*          texture;           // 00
    ID3D11DepthStencilView*   views[8];          // 08
    ID3D11DepthStencilView*   readOnlyViews[8];  // 48
    ID3D11ShaderResourceView* depthSRV;          // 88
    ID3D11ShaderResourceView* stencilSRV;        // 90
};
static_assert(sizeof(DepthStencilData_100a050) == 0x98, "DepthStencilData_100a050 size");

struct CubemapRenderTargetData_100a050
{
    ID3D11Texture2D*          texture;         // 00
    ID3D11RenderTargetView*   cubeSideRTV[6];  // 08
    ID3D11ShaderResourceView* SRV;             // 38
};
static_assert(sizeof(CubemapRenderTargetData_100a050) == 0x40, "CubemapRenderTargetData_100a050 size");

struct RendererData_100a050
{
    std::uint8_t                    unknown0000[0x22];        // 0000
    bool                            readOnlyDepth;            // 0022
    std::uint8_t                    unknown0023[0xA25];       // 0023
    RenderTargetData_100a050        renderTargets[116];       // 0A48
    DepthStencilData_100a050        depthStencils[12];        // 2008
    CubemapRenderTargetData_100a050 cubemapRenderTargets[1];  // 2728
    std::uint8_t                    unknown2768[0x60];        // 2768
    float                           clearColor[4];            // 27C8
};
static_assert(offsetof(RendererData_100a050, renderTargets) == 0x0A48, "renderTargets offset");
static_assert(offsetof(RendererData_100a050, depthStencils) == 0x2008, "depthStencils offset");
static_assert(offsetof(RendererData_100a050, cubemapRenderTargets) == 0x2728, "cubemapRenderTargets offset");
static_assert(offsetof(RendererData_100a050, clearColor) == 0x27C8, "clearColor offset");

// What happens to a target when it is bound.
enum SetRenderTargetMode_100a050 : std::uint32_t
{
    SRTM_CLEAR = 0,
    SRTM_CLEAR_DEPTH = 1,
    SRTM_CLEAR_STENCIL = 2,
    SRTM_NO_CLEAR = 4
};

enum ClearFlag_100a050 : std::uint32_t
{
    CLEAR_DEPTH = 0x1,
    CLEAR_STENCIL = 0x2
};

// The state that was asked for, with a flag for every part the device context does not have yet.
struct RendererShadowState_100a050
{
    enum : std::uint32_t
    {
        DIRTY_RENDERTARGET = 0x1,
        DIRTY_VIEWPORT = 0x2,
        DIRTY_DEPTH_MODE = 0x4,
        DIRTY_DEPTH_STENCILREF_MODE = 0x8,
        DIRTY_RASTER_FILL_MODE = 0x10,
        DIRTY_RASTER_CULL_MODE = 0x20,
        DIRTY_RASTER_DEPTH_BIAS = 0x40,
        DIRTY_ALPHA_BLEND = 0x80,
        DIRTY_RASTER_SCISSOR = 0x1000
    };

    std::uint32_t               stateUpdateFlags;                // 000
    std::uint8_t                unknown004[0x14];                // 004
    std::int32_t                renderTargets[8];                // 018
    std::int32_t                depthStencil;                    // 038
    std::uint32_t               depthStencilSlice;               // 03C
    std::int32_t                cubeMapRenderTarget;             // 040
    std::int32_t                cubeMapRenderTargetView;         // 044
    SetRenderTargetMode_100a050 setRenderTargetMode[8];          // 048
    SetRenderTargetMode_100a050 setDepthStencilMode;             // 068
    SetRenderTargetMode_100a050 setCubeMapRenderTargetMode;      // 06C
    Viewport_100a050            viewport;                        // 070
    std::int32_t                depthStencilDepthMode;           // 088
    std::int32_t                depthStencilDepthModePrevious;   // 08C
    std::int32_t                depthStencilStencilMode;         // 090
    std::uint32_t               stencilRef;                      // 094
    std::int32_t                rasterStateFillMode;             // 098
    std::int32_t                rasterStateCullMode;             // 09C
    std::int32_t                rasterStateDepthBiasMode;        // 0A0
    std::int32_t                rasterStateScissorMode;          // 0A4
    std::int32_t                alphaBlendMode;                  // 0A8
    std::int32_t                alphaBlendAlphaToCoverage;       // 0AC
    std::int32_t                alphaBlendWriteMode;             // 0B0
    std::uint8_t                unknown0B4[0x50C];               // 0B4
    float                       viewNear;                        // 5C0
    float                       viewFar;                         // 5C4
    std::uint8_t                unknown5C8[0x8];                 // 5C8
    std::uint32_t               blendStateVariant;               // 5D0
    std::uint8_t                unknown5D4[0x7C];                // 5D4
    float                       blendFactor[4];                  // 650
};
static_assert(offsetof(RendererShadowState_100a050, viewport) == 0x070, "viewport offset");
static_assert(offsetof(RendererShadowState_100a050, alphaBlendWriteMode) == 0x0B0, "alphaBlendWriteMode offset");
static_assert(offsetof(RendererShadowState_100a050, viewNear) == 0x5C0, "viewNear offset");
static_assert(offsetof(RendererShadowState_100a050, blendStateVariant) == 0x5D0, "blendStateVariant offset");
static_assert(offsetof(RendererShadowState_100a050, blendFactor) == 0x650, "blendFactor offset");

extern ID3D11DeviceContext_100a050* g_rendererContext_100a050;                    // 0x3331f30
extern RendererShadowState_100a050  g_shadowState_100a050;                        // 0x20cfc00
extern RendererData_100a050*        g_rendererData_100a050;                       // 0x3330188
extern float                        g_depthBiasFactors_100a050[12];               // 0x3330200; by depth bias mode
extern ID3D11DepthStencilState*     g_depthStencilStates_100a050[6][40];          // 0x3330230; by depth mode, stencil mode
extern ID3D11RasterizerState*       g_rasterStates_100a050[2][3][12][2];          // 0x33309b0; by fill, cull, depth bias, scissor mode
extern ID3D11BlendState*            g_blendStates_100a050[7][2][13][2];           // 0x3330e30; by blend mode, coverage, write mode, variant

struct Renderer_100a050
{
    void UpdateRenderTargetsAndStates(bool a_isCompute);

    std::uint8_t         unknown00[0x10];  // 00
    RendererData_100a050 data;             // 10
};
static_assert(offsetof(Renderer_100a050, data) == 0x10, "Renderer_100a050::data offset");
