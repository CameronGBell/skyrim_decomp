// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function100eb40, g_renderData_100eb40, Device_100eb40, Context_100eb40, Resource_100eb40, RenderData_100eb40, RenderTarget_100eb40, Renderer_100eb40, Image_100eb40, TexMetadata_100eb40, ScratchImage_100eb40, CaptureTexture_1029fd0, Compress_1027e30, SaveToDDSFile_1022a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

struct Device_100eb40;
struct Context_100eb40;
struct Resource_100eb40;

struct RenderData_100eb40
{
    std::uint8_t    unk00[0x38];  // 00
    Device_100eb40* device38;     // 38
    Context_100eb40* context40;   // 40
};
static_assert(offsetof(RenderData_100eb40, device38) == 0x38, "RenderData_100eb40::device38 offset");
static_assert(offsetof(RenderData_100eb40, context40) == 0x40, "RenderData_100eb40::context40 offset");

extern RenderData_100eb40* g_renderData_100eb40;

struct RenderTarget_100eb40
{
    Resource_100eb40* resource00;  // 00
    std::uint8_t      unk08[0x28]; // 08
};
static_assert(sizeof(RenderTarget_100eb40) == 0x30, "RenderTarget_100eb40 size");

struct Renderer_100eb40
{
    std::uint8_t         unk000[0xA58];  // 000
    RenderTarget_100eb40 targetsA58[1];  // A58
};
static_assert(offsetof(Renderer_100eb40, targetsA58) == 0xA58, "Renderer_100eb40::targetsA58 offset");

struct Image_100eb40
{
    std::size_t   width00;       // 00
    std::size_t   height08;      // 08
    std::uint32_t format10;      // 10
    std::size_t   rowPitch18;    // 18
    std::size_t   slicePitch20;  // 20
    std::uint8_t* pixels28;      // 28
};
static_assert(offsetof(Image_100eb40, format10) == 0x10, "Image_100eb40::format10 offset");
static_assert(sizeof(Image_100eb40) == 0x30, "Image_100eb40 size");

struct TexMetadata_100eb40
{
    std::size_t   width00;      // 00
    std::size_t   height08;     // 08
    std::size_t   depth10;      // 10
    std::size_t   arraySize18;  // 18
    std::size_t   mipLevels20;  // 20
    std::uint32_t miscFlags28;  // 28
    std::uint32_t format2C;     // 2C
    std::size_t   dimension30;  // 30
};
static_assert(offsetof(TexMetadata_100eb40, format2C) == 0x2C, "TexMetadata_100eb40::format2C offset");
static_assert(offsetof(TexMetadata_100eb40, dimension30) == 0x30, "TexMetadata_100eb40::dimension30 offset");
static_assert(sizeof(TexMetadata_100eb40) == 0x38, "TexMetadata_100eb40 size");

struct ScratchImage_100eb40
{
    ScratchImage_100eb40() : imageCount00(0), allocationSize08(0), images48(nullptr), pixels50(nullptr) {}

    ~ScratchImage_100eb40() { Release_1021860(); }

    const Image_100eb40* GetImage_1021930(std::size_t a_mip, std::size_t a_item, std::size_t a_slice) const;
    void                 Release_1021860();

    std::size_t         imageCount00;      // 00
    std::size_t         allocationSize08;  // 08
    TexMetadata_100eb40 metadata10;        // 10
    Image_100eb40*      images48;          // 48
    std::uint8_t*       pixels50;          // 50
};
static_assert(offsetof(ScratchImage_100eb40, images48) == 0x48, "ScratchImage_100eb40::images48 offset");
static_assert(sizeof(ScratchImage_100eb40) == 0x58, "ScratchImage_100eb40 size");

long CaptureTexture_1029fd0(
    Device_100eb40*       a_device,
    Context_100eb40*      a_context,
    Resource_100eb40*     a_resource,
    ScratchImage_100eb40& a_result);

long Compress_1027e30(
    const Image_100eb40&  a_srcImage,
    std::uint32_t         a_format,
    std::uint32_t         a_compressFlags,
    float                 a_alphaWeight,
    ScratchImage_100eb40& a_result);

long SaveToDDSFile_1022a10(
    const Image_100eb40*       a_images,
    std::size_t                a_imageCount,
    const TexMetadata_100eb40& a_metadata,
    unsigned long              a_flags,
    const wchar_t*             a_filePath);

void Function100eb40(
    Renderer_100eb40* a_renderer,
    std::uint32_t     a_targetIndex,
    const char*       a_path,
    std::uint32_t     a_fileFormat,
    std::uint32_t     a_dxgiFormat);
