// Source exposure: mixed (CrashLogger PDB names; the DirectXTex declaration of the picture, MIT; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the mip walk follows the merged 0x1020650 (unmapped/support/FreeFunction_1020650.cpp).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// 0x1021930 ScratchImage_1021930::FindImage
// CI hash: 0x1021930 ?FindImage@ScratchImage_1021930@@QEBAPEBUImage1021930@@_K00@Z
// Adapted bodies: the compared body, from the merged 0x1020650 (unmapped/support/FreeFunction_1020650.cpp)
#include "ScratchImage_1021930.h"

// The picture of one mip level and array item or depth slice, or null when the texture has no such picture.
const Image1021930* ScratchImage_1021930::FindImage(std::size_t a_mip, std::size_t a_item, std::size_t a_slice) const
{
    if (a_mip >= mipLevels) {
        return nullptr;
    }

    std::size_t index = 0;
    switch (dimension) {
    case kTexture1D:
    case kTexture2D:
        if (a_slice != 0 || a_item >= arraySize) {
            return nullptr;
        }
        index = a_item * mipLevels + a_mip;
        break;
    case kTexture3D: {
        if (a_item != 0) {
            return nullptr;
        }
        std::size_t slices = depth;
        for (std::size_t level = 0; level < a_mip; ++level) {
            index += slices;
            if (slices > 1) {
                slices >>= 1;
            }
        }
        if (a_slice >= slices) {
            return nullptr;
        }
        index += a_slice;
        break;
    }
    default:
        return nullptr;
    }
    return &images[index];
}
