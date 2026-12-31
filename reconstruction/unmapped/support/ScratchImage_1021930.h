// Source exposure: mixed (CrashLogger PDB names; the DirectXTex declaration of the picture, MIT; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the mip walk follows the merged 0x1020650 (unmapped/support/FreeFunction_1020650.cpp).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// ScratchImage_1021930: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ScratchImage, as in the merged ScratchImage_1021510.h
// Image1021930, width, height, format, rowPitch, slicePitch, pixels: STANDIN COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); Image there, as in the merged ScratchImage.h
// FindImage, Dimension, kTexture1D, kTexture2D, kTexture3D, unk00, depth, arraySize, mipLevels, unk38, dimension, unk44, images, a_mip, a_item, a_slice: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One picture of a texture.
struct Image1021930
{
    std::size_t   width;       // 00
    std::size_t   height;      // 08
    std::int32_t  format;      // 10
    std::size_t   rowPitch;    // 18
    std::size_t   slicePitch;  // 20
    std::uint8_t* pixels;      // 28
};
static_assert(sizeof(Image1021930) == 0x30, "Image1021930 size");

// A texture held in memory. The merged ScratchImage_1021510.h leaves the sizes and the pictures unnamed.
class ScratchImage_1021930
{
public:
    enum Dimension : std::int32_t
    {
        kTexture1D = 2,
        kTexture2D = 3,
        kTexture3D = 4
    };

    const Image1021930* FindImage(std::size_t a_mip, std::size_t a_item, std::size_t a_slice) const;  // compared: 0x1021930

    std::uint8_t  unk00[0x20];  // 00
    std::size_t   depth;        // 20
    std::size_t   arraySize;    // 28
    std::size_t   mipLevels;    // 30
    std::uint64_t unk38;        // 38
    std::int32_t  dimension;    // 40
    std::uint32_t unk44;        // 44
    Image1021930* images;       // 48
};
static_assert(offsetof(ScratchImage_1021930, depth) == 0x20, "ScratchImage_1021930::depth offset");
static_assert(offsetof(ScratchImage_1021930, images) == 0x48, "ScratchImage_1021930::images offset");
