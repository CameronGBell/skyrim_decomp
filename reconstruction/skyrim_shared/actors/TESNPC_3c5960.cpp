// Source exposure: mixed (the public sibling decompilation f4_decomp; the pinned image listing; the included skyrim_shared/actors/TESNPC_3bf7f0.h and bscore/MemoryManager.h, community declarations among them, labelled there).
// Code origin: adapted from the sibling decompilation; offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TESNPC::CopyHeadPartsFrom, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b98c0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b98c0.cpp:1
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3c5960 TESNPC::CopyHeadPartsFrom
// CI hash: 0x3c5960 ?CopyHeadPartsFrom@TESNPC@@QEAAXPEBQEAVBGSHeadPart@@IAEAPEAPEAV2@AEAI@Z
#include "TESNPC_3c5960.h"

// Appends the given head parts to the list; a list that has a block already moves to a larger one.
void TESNPC::CopyHeadPartsFrom(BGSHeadPart* const* a_items, std::uint32_t a_count, BGSHeadPart**& a_out, std::uint32_t& a_outCount)
{
    if (a_count == 0) {
        return;
    }
    std::uint32_t oldCount = a_outCount;
    if (a_out != nullptr) {
        BGSHeadPart** newData = new BGSHeadPart*[oldCount + a_count];
        for (std::uint32_t i = 0; i < a_outCount; ++i) {
            newData[i] = a_out[i];
        }
        delete[] a_out;
        a_out = newData;
    } else {
        // BUG: original makes room for a_count items only and then writes from the old count on.
        a_out = new BGSHeadPart*[a_count];
    }
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_out[std::size_t{ oldCount } + i] = a_items[i];
    }
    // NOTE: original keeps only the low 8 bits of the new count.
    a_outCount = static_cast<std::uint8_t>(oldCount + a_count);
}
