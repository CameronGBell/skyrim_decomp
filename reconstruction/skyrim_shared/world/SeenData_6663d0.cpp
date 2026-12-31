// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community declarations and the sources of the included skyrim_shared/world/TESObjectCELL_2c80e0.h, labelled there).
// Code origin: SeenData::SetSeenBit is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SeenData::SetSeenBit, from src/f4staging/f4blk_140d50000_6_o2.cpp (0x140d56c20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:948
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6663d0 SeenData::SetSeenBit
// CI hash: 0x6663d0 ?SetSeenBit@SeenData@@QEAA_NII_N@Z
#include "SeenData_6663d0.h"

// Marks or unmarks the place at a_x and a_y and returns whether it was marked before.
bool SeenData::SetSeenBit(std::uint32_t a_x, std::uint32_t a_y, bool a_value)
{
    const std::uint32_t index = a_x + (a_y << 4);
    const std::int32_t word = index / 32;
    const std::uint32_t bit = index - word * 32;
    std::uint32_t& bits = seenBits[word];
    const bool wasSet = (bits & (1 << bit)) != 0;
    if (a_value) {
        bits |= 1 << bit;
    } else {
        bits &= ~(1 << bit);
    }
    return wasSet;
}
