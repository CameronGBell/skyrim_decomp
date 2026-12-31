// Source exposure: mixed (pinned image, sibling bodies and community declarations through the included headers).
// Code origin: instantiates the array code in gamebryo/nimain/NiTArrayfa3e90.h and the counted pointer in NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArrayfa3e90, NiPointer, NiRefObject: declared in gamebryo/nimain/NiTArrayfa3e90.h and NiPointer.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf87da0 NiTArrayfa3e90<SequenceEntryf87da0>::SetAt
// CI hash: 0xf87da0 ?SetAt@?$NiTArrayfa3e90@VSequenceEntryf87da0@@@@QEAAXIAEBV?$NiPointer@VSequenceEntryf87da0@@@@@Z
#include "NiTArrayfa3e90_f87da0.h"

// Update the occupied count and replace the reference at the requested index.
template void NiTArrayfa3e90<SequenceEntryf87da0>::SetAt(
    std::uint32_t a_index, const NiPointer<SequenceEntryf87da0>& a_element);
