// Source exposure: mixed (the pinned image listing and its RTTI; the cited sibling decompilation; community declarations and the sources of the included bsscaleform/GMemoryHeap_3275ae0.h and unmapped/support/ScaleformObject1a41320_eaa350.h, labelled there).
// Code origin: Functioneaa720 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functioneaa720, from src/f4staging/f4blk_142410000_c_o2.cpp (0x14241c400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the constructor in the header, from unmapped/support/ScaleformObject1a41320_eaa350.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:261
// Functioneaa720: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// a_text, a_value, block, a_arg1, a_arg2: GUESS(low)
// ScaleformObject1a41320, Functioneaacf0, unk10, unk28, GString, GStringDH: from unmapped/support/ScaleformObject1a41320_eaa350.h, labelled there
// GMemoryHeap, Alloc, g_globalHeap3275ae0: from bsscaleform/GMemoryHeap_3275ae0.h, labelled there
#pragma once

#include "bsscaleform/GMemoryHeap_3275ae0.h"
#include "unmapped/support/ScaleformObject1a41320_eaa350.h"

#include <cstdint>
#include <new>

// Copies the text, keeps the value and finishes setting up the object.
// inline: defined here for Functioneaa720; the body is that of unmapped/support/ScaleformObject1a41320_eaa350.cpp.
inline ScaleformObject1a41320::ScaleformObject1a41320(const GStringDH& a_arg1, std::uint32_t a_arg2) :
    unk10(a_arg1),
    unk28(a_arg2)
{
    Functioneaacf0();
}

// Takes a block from the global heap and, when there is one, makes a ScaleformObject1a41320 in it; returns it, or null.
ScaleformObject1a41320* Functioneaa720(const GStringDH& a_text, std::uint32_t a_value);  // compared: 0xeaa720
