// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100abb0, MemContextScope_100abb0, Texture3DDesc_100abb0, SrvDesc_100abb0, UavDesc_100abb0, D3DDevice_100abb0, Texture3DSlot_100abb0, Renderer_100abb0, g_memoryContext_tls_0x768, g_d3dDevice_100abb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class MemContextScope_100abb0
{
public:
    explicit MemContextScope_100abb0(std::uint32_t a_context) :
        saved00(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemContextScope_100abb0()
    {
        g_memoryContext_tls_0x768 = saved00;
    }

    std::uint32_t saved00;  // 00
};
static_assert(sizeof(MemContextScope_100abb0) == 0x04, "MemContextScope_100abb0 size");

struct Texture3DDesc_100abb0
{
    std::uint32_t width00;           // 00
    std::uint32_t height04;          // 04
    std::uint32_t depth08;           // 08
    std::uint32_t mipLevels0C;       // 0C
    std::uint32_t format10;          // 10
    std::uint32_t usage14;           // 14
    std::uint32_t bindFlags18;       // 18
    std::uint32_t cpuAccessFlags1C;  // 1C
    std::uint32_t miscFlags20;       // 20
};
static_assert(sizeof(Texture3DDesc_100abb0) == 0x24, "Texture3DDesc_100abb0 size");

struct SrvDesc_100abb0
{
    std::uint32_t format00;           // 00
    std::uint32_t viewDimension04;    // 04
    std::uint32_t mostDetailedMip08;  // 08
    std::uint32_t mipLevels0C;        // 0C
    std::uint64_t unused10;           // 10
};
static_assert(sizeof(SrvDesc_100abb0) == 0x18, "SrvDesc_100abb0 size");

struct UavDesc_100abb0
{
    std::uint32_t format00;         // 00
    std::uint32_t viewDimension04;  // 04
    std::uint32_t mipSlice08;       // 08
    std::uint32_t firstWSlice0C;    // 0C
    std::uint32_t wSize10;          // 10
};
static_assert(sizeof(UavDesc_100abb0) == 0x14, "UavDesc_100abb0 size");

class D3DDevice_100abb0
{
public:
    virtual void         Slot00();                                                                                           // 00
    virtual void         Slot01();                                                                                           // 08
    virtual void         Slot02();                                                                                           // 10
    virtual void         Slot03();                                                                                           // 18
    virtual void         Slot04();                                                                                           // 20
    virtual void         Slot05();                                                                                           // 28
    virtual std::int32_t CreateTexture3D(const Texture3DDesc_100abb0* a_desc, const void* a_initData, void** a_outTex);      // 30
    virtual std::int32_t CreateShaderResourceView(void* a_resource, const SrvDesc_100abb0* a_desc, void** a_outView);        // 38
    virtual std::int32_t CreateUnorderedAccessView(void* a_resource, const UavDesc_100abb0* a_desc, void** a_outView);       // 40
};

struct Texture3DSlot_100abb0
{
    void*         texture00;  // 00
    void*         uav08;      // 08
    void*         srv10;      // 10
    std::uint32_t created18;  // 18
};
static_assert(sizeof(Texture3DSlot_100abb0) == 0x20, "Texture3DSlot_100abb0 size");
static_assert(offsetof(Texture3DSlot_100abb0, uav08) == 0x08, "Texture3DSlot_100abb0::uav08 offset");
static_assert(offsetof(Texture3DSlot_100abb0, srv10) == 0x10, "Texture3DSlot_100abb0::srv10 offset");
static_assert(offsetof(Texture3DSlot_100abb0, created18) == 0x18, "Texture3DSlot_100abb0::created18 offset");

struct Renderer_100abb0
{
    std::uint8_t          unk0000[0x2778];   // 0000
    Texture3DSlot_100abb0 textures2778[1];   // 2778
};
static_assert(offsetof(Renderer_100abb0, textures2778) == 0x2778, "Renderer_100abb0::textures2778 offset");

extern D3DDevice_100abb0* g_d3dDevice_100abb0;  // global at 0x3330190

void Function100abb0(
    Renderer_100abb0* a_renderer,
    std::uint32_t     a_index,
    const char*       a_name,
    std::uint32_t     a_width,
    std::uint32_t     a_height,
    std::uint32_t     a_depth,
    std::int32_t      a_usage,
    std::int32_t      a_format);  // compared: 0x100abb0
