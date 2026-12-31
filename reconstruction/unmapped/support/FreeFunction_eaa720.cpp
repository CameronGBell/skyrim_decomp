// Source exposure: mixed (the pinned image listing and its RTTI; the cited sibling decompilation; community declarations and the sources of the included bsscaleform/GMemoryHeap_3275ae0.h and unmapped/support/ScaleformObject1a41320_eaa350.h, labelled there).
// Code origin: Functioneaa720 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functioneaa720, from src/f4staging/f4blk_142410000_c_o2.cpp (0x14241c400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:261
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xeaa720 Functioneaa720
// CI hash: 0xeaa720 ?Functioneaa720@@YAPEAVScaleformObject1a41320@@AEBVGStringDH@@I@Z
#include "FreeFunction_eaa720.h"

// Takes a block from the global heap and, when there is one, makes a ScaleformObject1a41320 in it; returns it, or null.
ScaleformObject1a41320* Functioneaa720(const GStringDH& a_text, std::uint32_t a_value)
{
    void* block = g_globalHeap3275ae0->Alloc(sizeof(ScaleformObject1a41320), nullptr);
    if (block) {
        return new (block) ScaleformObject1a41320(a_text, a_value);
    }
    return nullptr;
}
