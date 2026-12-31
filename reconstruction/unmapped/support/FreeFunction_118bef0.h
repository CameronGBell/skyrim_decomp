// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118bef0, TextureDesc_118bef0, SubresourceData_118bef0, Device_118bef0, Renderer_118bef0, MemoryHeap_118bef0, VideoTexture_118bef0, g_memoryHeap_118bef0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TextureDesc_118bef0
{
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t mipLevels;
    std::uint32_t arraySize;
    std::uint32_t format;
    std::uint32_t sampleCount;
    std::uint32_t sampleQuality;
    std::uint32_t usage;
    std::uint32_t bindFlags;
    std::uint32_t cpuAccessFlags;
    std::uint32_t miscFlags;
};

struct SubresourceData_118bef0
{
    const void* sysMem;
    std::uint32_t sysMemPitch;
    std::uint32_t sysMemSlicePitch;
};

struct Device_118bef0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual std::int32_t CreateTexture2D(const TextureDesc_118bef0* desc, const SubresourceData_118bef0* initialData, void** outTexture) = 0;
    virtual void Slot06() = 0;
    virtual std::int32_t CreateShaderResourceView(void* resource, const void* desc, void** outView) = 0;
};

struct Renderer_118bef0
{
    std::uint8_t unk000[0x490];
    Device_118bef0* device;
};
static_assert(offsetof(Renderer_118bef0, device) == 0x490, "Renderer_118bef0::device offset");

struct MemoryHeap_118bef0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void* Alloc(std::size_t size, const void* debugInfo) = 0;
    virtual void Slot11() = 0;
    virtual void Free(void* ptr) = 0;
};

extern MemoryHeap_118bef0* g_memoryHeap_118bef0;

struct VideoTexture_118bef0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void ReleaseTextures() = 0;

    std::uint8_t unk008[0x30];
    TextureDesc_118bef0 lumaDesc;
    Renderer_118bef0* renderer;
    void* texY;
    void* srvY;
    TextureDesc_118bef0 chromaDesc;
    void* texU;
    void* texV;
    void* texA;
    void* srvU;
    void* srvV;
    void* srvA;
};
static_assert(offsetof(VideoTexture_118bef0, lumaDesc) == 0x38, "VideoTexture_118bef0::lumaDesc offset");
static_assert(offsetof(VideoTexture_118bef0, renderer) == 0x68, "VideoTexture_118bef0::renderer offset");
static_assert(offsetof(VideoTexture_118bef0, chromaDesc) == 0x80, "VideoTexture_118bef0::chromaDesc offset");
static_assert(offsetof(VideoTexture_118bef0, texU) == 0xB0, "VideoTexture_118bef0::texU offset");

bool Function118bef0(VideoTexture_118bef0* self, std::uint32_t width, std::uint32_t height, std::uint32_t formatType, std::uint32_t extraMipLevels);
