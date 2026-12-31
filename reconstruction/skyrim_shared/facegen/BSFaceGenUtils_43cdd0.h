// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation cited below and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenUtils: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim_shared/facegen/BSFaceGenUtils_43d670.h, only what this function needs is declared
// GenerateMipmapLevels, a_pixelBuffer, a_dimensions, a_mipmapLevels, destination, source, level, previousWidth, stride, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_9_o2.cpp:143 (CC0-1.0)
#pragma once

#include <cstdint>

class BSFaceGenUtils
{
public:
    // Appends smaller copies of a square image of four bytes per pixel, each half as wide, every byte the mean of two by two pixels of the level before, or of two pixels when that level is one pixel wide.
    static void GenerateMipmapLevels(std::uint8_t* a_pixelBuffer, std::uint32_t a_dimensions, std::uint32_t a_mipmapLevels);  // compared: 0x43cdd0
};
