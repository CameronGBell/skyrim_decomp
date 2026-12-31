// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GlobalHeap_e696f0, g_globalHeap_e696f0, ColorPalette_e696f0, PaletteResize_e6baa0, RefCount_e696f0, ImageBase_e696f0, Image_e696f0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>

class GlobalHeap_e696f0
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void  Slot0A() = 0;
    virtual void  Slot0B() = 0;
    virtual void  Slot0C() = 0;
    virtual void  Slot0D() = 0;
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const void* a_info) = 0;
};

extern GlobalHeap_e696f0* g_globalHeap_e696f0;

struct ColorPalette_e696f0
{
    ColorPalette_e696f0() :
        data00(nullptr),
        size08(0),
        capacity10(0)
    {}

    void*       data00;      // 00
    std::size_t size08;      // 08
    std::size_t capacity10;  // 10
};
static_assert(offsetof(ColorPalette_e696f0, size08) == 0x08, "ColorPalette_e696f0::size08 offset");
static_assert(offsetof(ColorPalette_e696f0, capacity10) == 0x10, "ColorPalette_e696f0::capacity10 offset");
static_assert(sizeof(ColorPalette_e696f0) == 0x18, "ColorPalette_e696f0 size");

void PaletteResize_e6baa0(ColorPalette_e696f0* a_self, std::size_t a_size);  // callee at 0xe6baa0

class RefCount_e696f0
{
public:
    RefCount_e696f0()
    {
        refCount08.store(1, std::memory_order_relaxed);
    }

    virtual ~RefCount_e696f0();

    std::atomic<std::int32_t> refCount08;  // 08
};
static_assert(offsetof(RefCount_e696f0, refCount08) == 0x08, "RefCount_e696f0::refCount08 offset");
static_assert(sizeof(RefCount_e696f0) == 0x10, "RefCount_e696f0 size");

class ImageBase_e696f0
{
public:
    ImageBase_e696f0() :
        palette30()
    {}

    static std::uint32_t GetPitch(std::uint32_t a_format, std::uint32_t a_width)
    {
        std::uint32_t pitch;
        switch (a_format) {
        case 1u:
            pitch = a_width * 4u;
            break;
        case 2u:
            pitch = (a_width * 3u + 3u) & ~3u;
            break;
        case 8u:
        case 9u:
        case 100u:
            pitch = a_width;
            break;
        default:
            pitch = 0u;
            break;
        }
        return pitch;
    }

    static std::uint32_t GetMipMapLevelSize(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height)
    {
        if (a_format == 10u) {
            std::uint32_t bw = (a_width + 3u) >> 2;
            std::uint32_t bh = (a_height + 3u) >> 2;
            if (bh < 1u) {
                bh = 1u;
            }
            if (bw < 1u) {
                bw = 1u;
            }
            return (bh * bw) * 8u;
        }
        switch (a_format) {
        case 11u:
        case 12u: {
            std::uint32_t bw = (a_width + 3u) >> 2;
            std::uint32_t bh = (a_height + 3u) >> 2;
            if (bh < 1u) {
                bh = 1u;
            }
            if (bw < 1u) {
                bw = 1u;
            }
            return (bh * bw) * 16u;
        }
        default:
            return GetPitch(a_format, a_width) * a_height;
        }
    }

    void Clear()
    {
        format10 = 0u;
        width14 = 0u;
        height18 = 0u;
        pitch1C = 0u;
        data20 = nullptr;
        dataSize28 = 0u;
        mipMapCount2C = 1u;
        PaletteResize_e6baa0(&palette30, 0u);
    }

    std::uint32_t       format10;       // 00 (Image +10)
    std::uint32_t       width14;        // 04 (Image +14)
    std::uint32_t       height18;       // 08 (Image +18)
    std::uint32_t       pitch1C;        // 0C (Image +1C)
    std::uint8_t*       data20;         // 10 (Image +20)
    std::uint32_t       dataSize28;     // 18 (Image +28)
    std::uint32_t       mipMapCount2C;  // 1C (Image +2C)
    ColorPalette_e696f0 palette30;      // 20 (Image +30)
};
static_assert(sizeof(ImageBase_e696f0) == 0x38, "ImageBase_e696f0 size");

class Image_e696f0 : public RefCount_e696f0, public ImageBase_e696f0
{
public:
    Image_e696f0(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height);
    ~Image_e696f0() override;
};
static_assert(offsetof(Image_e696f0, format10) == 0x10, "Image_e696f0::format10 offset");
static_assert(offsetof(Image_e696f0, width14) == 0x14, "Image_e696f0::width14 offset");
static_assert(offsetof(Image_e696f0, height18) == 0x18, "Image_e696f0::height18 offset");
static_assert(offsetof(Image_e696f0, pitch1C) == 0x1C, "Image_e696f0::pitch1C offset");
static_assert(offsetof(Image_e696f0, data20) == 0x20, "Image_e696f0::data20 offset");
static_assert(offsetof(Image_e696f0, dataSize28) == 0x28, "Image_e696f0::dataSize28 offset");
static_assert(offsetof(Image_e696f0, mipMapCount2C) == 0x2C, "Image_e696f0::mipMapCount2C offset");
static_assert(offsetof(Image_e696f0, palette30) == 0x30, "Image_e696f0::palette30 offset");
static_assert(sizeof(Image_e696f0) == 0x48, "Image_e696f0 size");
