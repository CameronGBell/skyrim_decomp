// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation cited below and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43cdd0 BSFaceGenUtils::GenerateMipmapLevels
// CI hash: 0x43cdd0 ?GenerateMipmapLevels@BSFaceGenUtils@@SAXPEAEII@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_9_o2.cpp:143 (CC0-1.0)
// Adapted bodies: GenerateMipmapLevels, from src/f4staging/f4blk_140680000_9_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "BSFaceGenUtils_43cdd0.h"

// Appends smaller copies of a square image of four bytes per pixel, each half as wide, every byte the mean of two by two pixels of the level before, or of two pixels when that level is one pixel wide.
void BSFaceGenUtils::GenerateMipmapLevels(std::uint8_t* a_pixelBuffer, std::uint32_t a_dimensions, std::uint32_t a_mipmapLevels)
{
    std::uint8_t* destination = a_pixelBuffer + 4 * a_dimensions * a_dimensions;
    std::uint8_t* source = a_pixelBuffer;
    for (std::uint32_t level = 0; level < a_mipmapLevels; ++level) {
        const std::uint32_t previousWidth = a_dimensions;
        a_dimensions >>= 1;
        const std::uint32_t stride = previousWidth * 4;
        if (previousWidth == 1) {
            // NOTE: original asks for a second pixel here although the level has one; the four bytes behind it are the unwritten target.
            *destination++ = static_cast<std::uint8_t>((source[0] + source[4]) / 2u);
            *destination++ = static_cast<std::uint8_t>((source[1] + source[5]) / 2u);
            *destination++ = static_cast<std::uint8_t>((source[2] + source[6]) / 2u);
            *destination++ = static_cast<std::uint8_t>((source[3] + source[7]) / 2u);
            source += 8;
        } else {
            for (std::uint32_t y = 0; y < a_dimensions; ++y) {
                for (std::uint32_t x = 0; x < a_dimensions; ++x) {
                    *destination++ = static_cast<std::uint8_t>((source[0] + source[4] + source[stride] + source[stride + 4]) >> 2);
                    *destination++ = static_cast<std::uint8_t>((source[1] + source[5] + source[stride + 1] + source[stride + 5]) >> 2);
                    *destination++ = static_cast<std::uint8_t>((source[2] + source[6] + source[stride + 2] + source[stride + 6]) >> 2);
                    *destination++ = static_cast<std::uint8_t>((source[3] + source[7] + source[stride + 3] + source[stride + 7]) >> 2);
                    source += 8;
                }
                source += stride;
            }
        }
    }
}
