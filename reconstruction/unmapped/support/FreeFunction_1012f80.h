// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TexMetadata_1012f80, Image_1012f80, ScratchImage_1012f80, Renderer_1012f80, g_renderer_1012f80, CaptureTexture_1029fd0, GetWICCodec_10207e0, SaveToWICFile_1026a80, SaveToTGAFile_1025300, SaveToDDSFile_1022a10, Function1012f80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TexMetadata_1012f80 {
    std::size_t width00;
    std::size_t height08;
    std::size_t depth10;
    std::size_t arraySize18;
    std::size_t mipLevels20;
    std::uint32_t miscFlags28;
    std::uint32_t format2C;
    std::uint32_t dimension30;
    std::uint32_t miscFlags2_34;
};
static_assert(sizeof(TexMetadata_1012f80) == 0x38, "TexMetadata_1012f80 size");
static_assert(offsetof(TexMetadata_1012f80, format2C) == 0x2C, "format2C offset");
static_assert(offsetof(TexMetadata_1012f80, dimension30) == 0x30, "dimension30 offset");

struct Image_1012f80 {
    std::size_t width00;
    std::size_t height08;
    std::uint32_t format10;
};

struct ScratchImage_1012f80 {
    ScratchImage_1012f80()
        : nimages00(0u)
        , size08(0u)
        , image48(nullptr)
        , memory50(nullptr)
    {
    }

    ~ScratchImage_1012f80()
    {
        Release_1021860();
    }

    void Release_1021860();
    Image_1012f80* GetImage_1021930(std::size_t mip, std::size_t item, std::size_t slice);

    std::size_t nimages00;
    std::size_t size08;
    TexMetadata_1012f80 metadata10;
    Image_1012f80* image48;
    std::uint8_t* memory50;
};
static_assert(sizeof(ScratchImage_1012f80) == 0x58, "ScratchImage_1012f80 size");
static_assert(offsetof(ScratchImage_1012f80, image48) == 0x48, "image48 offset");
static_assert(offsetof(ScratchImage_1012f80, memory50) == 0x50, "memory50 offset");

struct Renderer_1012f80 {
    std::uint8_t unk00[0x38];
    void* device38;
    void* context40;
};
static_assert(offsetof(Renderer_1012f80, device38) == 0x38, "device38 offset");
static_assert(offsetof(Renderer_1012f80, context40) == 0x40, "context40 offset");

extern Renderer_1012f80* g_renderer_1012f80;

std::int32_t CaptureTexture_1029fd0(void* device, void* context, void* resource, ScratchImage_1012f80& result);
const void* GetWICCodec_10207e0(std::uint32_t codec);
std::int32_t SaveToWICFile_1026a80(const Image_1012f80* image, std::uint32_t flags, const void* guid, const wchar_t* filename);
std::int32_t SaveToTGAFile_1025300(const Image_1012f80* image, const wchar_t* filename);
std::int32_t SaveToDDSFile_1022a10(const Image_1012f80* images, std::size_t nimages, const TexMetadata_1012f80* metadata, std::uint32_t flags, const wchar_t* filename);
void Function1012f80(void* resource, const char* path, std::uint32_t format);  // compared: 0x1012f80
