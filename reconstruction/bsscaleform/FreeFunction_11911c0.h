// Source exposure: mixed (the pinned image listing; declarations in the included merged headers; the CC0-1.0 sibling decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed (CC0-1.0), TreeBin::FindBest and Alg::LowerBit, on the types of the merged unmapped/support/TreeBinLookup_1191530.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindBestNode11911c0, a_bins, a_size: GUESS(low)
// LowerBit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_lowerBits1ab7bd0, a_value: GUESS(low)
// Adapted bodies: LowerBit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_2_o2.cpp:465
// TreeBinNode_1191530, TreeBinLookup_1191530: from unmapped/support/TreeBinLookup_1191530.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/TreeBinLookup_1191530.h"

namespace Scaleform
{
// The number of the lowest bit of each byte value.
extern const std::uint8_t g_lowerBits1ab7bd0[256];  // data at 0x1ab7bd0

// Finds the number of the lowest bit that is set.
inline std::uint8_t LowerBit(std::size_t a_value)
{
    if (a_value & 0xFFFFFFFF) {
        if (a_value & 0xFFFF) {
            if (a_value & 0xFF) {
                return g_lowerBits1ab7bd0[a_value & 0xFF];
            }
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 8) & 0xFF] + 8);
        }
        if (a_value & 0xFF0000) {
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 16) & 0xFF] + 16);
        }
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 24) & 0xFF] + 24);
    }
    if (a_value & 0x0000FFFF00000000) {
        if (a_value & 0x000000FF00000000) {
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 32) & 0xFF] + 32);
        }
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 40) & 0xFF] + 40);
    }
    if (a_value & 0x00FF000000000000) {
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 48) & 0xFF] + 48);
    }
    return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[a_value >> 56] + 56);
}
}

// Finds the smallest free block that has room for a_size, or returns nullptr when there is none.
TreeBinNode_1191530* FindBestNode11911c0(const TreeBinLookup_1191530* a_bins, std::size_t a_size);  // compared: 0x11911c0
