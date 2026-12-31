// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1579970: GUESS(low)
// MappedSubresource_1579970, D3DContext_1579970, ConstBuf_1579970, Renderer_1579970, ShaderPass_1579970,
// GetTechID_1579970, GetVSID_1579970, GetPSID_1579970, g_constBuf_1579970, g_d3dContext_1579970,
// g_renderer_1579970, g_scale_1579970, g_activeTech_1579970, g_stateA_1579970, g_stateB_1579970,
// g_dirtyFlags_1579970: GUESS(low) STANDIN
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MappedSubresource_1579970
{
    float*        data00;
    std::uint32_t rowPitch08;
    std::uint32_t depthPitch0C;
};

class D3DContext_1579970
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void VSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers, void* const* a_buffers);  // slot 07 (+0x38)
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual std::int32_t Map(void* a_resource, std::uint32_t a_subresource, std::uint32_t a_mapType, std::uint32_t a_mapFlags, MappedSubresource_1579970* a_mapped);  // slot 0E (+0x70)
    virtual void Unmap(void* a_resource, std::uint32_t a_subresource);  // slot 0F (+0x78)
};

struct ConstBuf_1579970
{
    std::uint8_t unk00[0x18];
    void*        buffer18;
    float*       mappedData20;
    std::uint8_t unk28[0x35];
    std::uint8_t floatOffset5D;
};
static_assert(offsetof(ConstBuf_1579970, buffer18) == 0x18, "ConstBuf_1579970::buffer18 offset");
static_assert(offsetof(ConstBuf_1579970, mappedData20) == 0x20, "ConstBuf_1579970::mappedData20 offset");
static_assert(offsetof(ConstBuf_1579970, floatOffset5D) == 0x5D, "ConstBuf_1579970::floatOffset5D offset");

struct Renderer_1579970
{
    void SetRenderTarget(std::uint32_t a_index, std::uint32_t a_target, std::uint32_t a_mode, bool a_flag);

    std::uint8_t  unk00[0x1C];
    std::uint32_t width1C;
    std::uint32_t height20;
};
static_assert(offsetof(Renderer_1579970, width1C) == 0x1C, "Renderer_1579970::width1C offset");
static_assert(offsetof(Renderer_1579970, height20) == 0x20, "Renderer_1579970::height20 offset");

struct ShaderPass_1579970
{
    bool SetupShaders(std::uint32_t a_vs, std::uint32_t a_ps, std::uint32_t a_flags);
};

std::uint32_t GetTechID_1579970(std::uint32_t a_pass);
std::uint32_t GetVSID_1579970(std::uint32_t a_techID);
std::uint32_t GetPSID_1579970(std::uint32_t a_techID);

extern ConstBuf_1579970*   g_constBuf_1579970;
extern D3DContext_1579970* g_d3dContext_1579970;
extern Renderer_1579970    g_renderer_1579970;
extern float               g_scale_1579970;
extern std::uint32_t       g_activeTech_1579970;
extern std::uint32_t       g_stateA_1579970;
extern std::uint32_t       g_stateB_1579970;
extern std::uint32_t       g_dirtyFlags_1579970;

bool Function1579970(ShaderPass_1579970* a_self, std::uint32_t a_pass);  // compared: 0x1579970
