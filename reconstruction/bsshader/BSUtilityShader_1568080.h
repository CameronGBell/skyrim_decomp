// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, DeleteThis, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUtilityShader, BSRenderPass, numLights, sceneLights, shadowMapCount, shadowmapDescriptors, drawFocusShadows, ShadowmapDescriptor, renderTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowmapDescriptorArray, entries, capacity, size: GUESS(low); the BSTArray of shadow map descriptors in BSShadowLight
// GetSceneLights, GetShadowLight, DepthStencilTexture, depthView, stencilView, Renderer, GetDepthView, GetStencilView, texturesChanged, depthStencils: GUESS(low)
// RenderTargetManager, GetMainDepthStencil, RendererShadowState, updateFlags, textureModified, samplerModified, textureAddressMode, textureFilterMode, textures: GUESS(low)
// ID3D11ShaderResourceView: public Direct3D 11 interface name; declared only
// g_renderer, g_renderTargetManager, g_shadowState, g_20d6840, BSUtilityShader::Function1568080, its class membership, unk*, unrecovered*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11ShaderResourceView;

struct ShadowmapDescriptor
{
    std::uint8_t unk00[0x54];   // 00
    std::int32_t renderTarget;  // 54
};
static_assert(offsetof(ShadowmapDescriptor, renderTarget) == 0x54, "renderTarget offset");

struct ShadowmapDescriptorArray
{
    ShadowmapDescriptor* entries;   // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
    std::uint32_t        unk14;     // 14
};
static_assert(sizeof(ShadowmapDescriptorArray) == 0x18, "ShadowmapDescriptorArray size");

class BSLight
{
public:
    virtual ~BSLight();         // 00
    virtual void DeleteThis();  // 01
    virtual void Unk_02();      // 02
    virtual bool Unk_03();      // 03

    std::uint8_t unk008[0x138];  // 008
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

class BSShadowLight : public BSLight
{
public:
    virtual void Unk_04();  // 04
    virtual bool Unk_05();  // 05
    virtual bool Unk_06();  // 06

    std::uint32_t            shadowMapCount;        // 140
    std::uint32_t            unk144;                // 144
    ShadowmapDescriptorArray shadowmapDescriptors;  // 148
    std::uint8_t             unk160[0x3F8];         // 160
    bool                     drawFocusShadows;      // 558
};
static_assert(offsetof(BSShadowLight, shadowmapDescriptors) == 0x148, "shadowmapDescriptors offset");
static_assert(offsetof(BSShadowLight, drawFocusShadows) == 0x558, "drawFocusShadows offset");

class BSRenderPass
{
public:
    BSLight**      GetSceneLights() { return numLights > 0 ? sceneLights : nullptr; }
    BSShadowLight* GetShadowLight(std::uint32_t a_index) { return static_cast<BSShadowLight*>(GetSceneLights()[a_index]); }

    std::uint8_t unk00[0x1F];  // 00
    std::uint8_t numLights;    // 1F
    std::uint8_t unk20[0x18];  // 20
    BSLight**    sceneLights;  // 38
};
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "sceneLights offset");

struct DepthStencilTexture
{
    std::uint8_t              unk00[0x88];  // 00
    ID3D11ShaderResourceView* depthView;    // 88
    ID3D11ShaderResourceView* stencilView;  // 90
};
static_assert(sizeof(DepthStencilTexture) == 0x98, "DepthStencilTexture size");

struct Renderer
{
    ID3D11ShaderResourceView* GetDepthView(std::int32_t a_target) const { return a_target == -1 ? nullptr : depthStencils[a_target].depthView; }
    ID3D11ShaderResourceView* GetStencilView(std::int32_t a_target) const { return a_target == -1 ? nullptr : depthStencils[a_target].stencilView; }

    std::uint8_t        unk0000[0x32];      // 0000
    bool                texturesChanged;    // 0032
    std::uint8_t        unk0033[0x1FE5];    // 0033
    DepthStencilTexture depthStencils[12];  // 2018
};
static_assert(offsetof(Renderer, depthStencils) == 0x2018, "depthStencils offset");
extern Renderer g_renderer;  // 0x3331f40

class RenderTargetManager
{
public:
    std::int32_t GetMainDepthStencil();  // callee at 0x1015790
};
extern RenderTargetManager g_renderTargetManager;  // 0x3335600

struct RendererShadowState
{
    std::uint32_t             updateFlags;             // 000
    std::uint32_t             textureModified;         // 004
    std::uint32_t             samplerModified;         // 008
    std::uint8_t              unrecovered00C[0xB0];    // 00C
    std::uint32_t             textureAddressMode[16];  // 0BC
    std::uint32_t             textureFilterMode[16];   // 0FC
    std::uint8_t              unrecovered13C[0x4];     // 13C
    ID3D11ShaderResourceView* textures[16];            // 140
};
static_assert(offsetof(RendererShadowState, textureAddressMode) == 0xBC, "textureAddressMode offset");
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;  // 0x20cfc00

extern std::uint32_t g_20d6840;  // 0x20d6840

// The utility shader; only the function compared here is declared.
class BSUtilityShader
{
public:
    static void Function1568080(BSRenderPass* a_pass, std::uint32_t a_light);  // compared: 0x1568080
};
