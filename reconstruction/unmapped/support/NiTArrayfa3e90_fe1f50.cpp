// Source exposure: mixed (pinned image, sibling bodies and community declarations through the included headers).
// Code origin: instantiates the array code in gamebryo/nimain/NiTArrayfa3e90.h and the counted pointer in NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArrayfa3e90, NiPointer, NiRefObject: declared in gamebryo/nimain/NiTArrayfa3e90.h and NiPointer.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe1f50 NiTArrayfa3e90<EmitterObjectfe1f50>::SetAt
// CI hash: 0xfe1f50 ?SetAt@?$NiTArrayfa3e90@VEmitterObjectfe1f50@@@@QEAAXIAEBV?$NiPointer@VEmitterObjectfe1f50@@@@@Z
#include "NiTArrayfa3e90_fe1f50.h"

// Update the occupied count and replace the reference at the requested index.
template void NiTArrayfa3e90<EmitterObjectfe1f50>::SetAt(
    std::uint32_t a_index, const NiPointer<EmitterObjectfe1f50>& a_element);
