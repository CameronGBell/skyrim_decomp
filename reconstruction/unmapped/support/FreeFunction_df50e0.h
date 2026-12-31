// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf50e0, Heap_df50e0, ImageBase_df50e0, Image_df50e0, ImageInfo_df50e0, g_globalHeap_df50e0, g_pattern_df50e0: GUESS(low) STANDIN
// VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, Alloc, SetPixelRGBA_e6bbe0, Release_cf3270, base10, a_size, a_info, a_format, a_width, a_height, a_x, a_y, a_color, a_image, a_flags, format00, width04, height08, pitch0C, data10, dataSize18, mipMapCount1C, vftable00, refCount08, image10, targetWidth18, targetHeight1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_df50e0
{
    virtual ~Heap_df50e0();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 50
};

extern Heap_df50e0* g_globalHeap_df50e0;
extern const char g_pattern_df50e0[];

struct ImageBase_df50e0
{
    void SetPixelRGBA_e6bbe0(int a_x, int a_y, std::uint32_t a_color);

    std::uint32_t format00;       // 00
    std::uint32_t width04;        // 04
    std::uint32_t height08;       // 08
    std::uint32_t pitch0C;        // 0C
    std::uint8_t* data10;         // 10
    std::uint32_t dataSize18;     // 18
    std::uint32_t mipMapCount1C;  // 1C
    std::uint8_t  unk20[0x18];    // 20
};
static_assert(sizeof(ImageBase_df50e0) == 0x38, "ImageBase_df50e0 size");

struct Image_df50e0
{
    static void* operator new(std::size_t a_size)
    {
        return g_globalHeap_df50e0->Alloc(a_size, nullptr);
    }

    Image_df50e0(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height);

    void Release_cf3270();

    std::uint8_t     unk00[0x10];
    ImageBase_df50e0 base10;
};
static_assert(sizeof(Image_df50e0) == 0x48, "Image_df50e0 size");
static_assert(offsetof(Image_df50e0, base10) == 0x10, "Image_df50e0::base10 offset");

struct ImageInfo_df50e0
{
    static void* operator new(std::size_t a_size)
    {
        return g_globalHeap_df50e0->Alloc(a_size, nullptr);
    }

    ImageInfo_df50e0(Image_df50e0* a_image, std::uint32_t a_flags);

    void*         vftable00;       // 00
    std::int32_t  refCount08;      // 08
    std::uint32_t unk0C;           // 0C
    Image_df50e0* image10;         // 10
    std::uint32_t targetWidth18;   // 18
    std::uint32_t targetHeight1C;  // 1C
    std::uint8_t  unk20[0x20];     // 20
};
static_assert(sizeof(ImageInfo_df50e0) == 0x40, "ImageInfo_df50e0 size");

ImageInfo_df50e0* Functiondf50e0();
