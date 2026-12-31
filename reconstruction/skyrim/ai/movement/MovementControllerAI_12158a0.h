// Source exposure: mixed (the pinned image listing; through the included merged headers, community declarations, CrashLogger PDB names, sibling-build symbol names, the executable's run-time type names and the sources they name; sibling bodies through those headers, the sibling momusdigital/f4_decomp@ac7151ed and permitted sibling game code among them).
// Code origin: original reconstruction from the pinned image listing; the two small array walks are adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindPart follows BSTArray::GetItemIndex and RemoveFast is RemoveFast of the merged bscore/BSTArray_4c9920.h; through the merged bscore/BSTArray_3c39c0.h the unit runs BSTArray::Add, DestructItems and Clear
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48 BSTArray::GetItemIndex (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 RemoveFast (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37 BSTArray::Add (CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 BSTArray::Add (author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136 BSTArray::DestructItems, BSTArray::Clear (CC0-1.0)
// NamedPart_12158a0, name, index, a_name, a_index, a_rhs: GUESS(low)
// FindPart: GUESS(low)
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The arrays, the controller, the description and SetChange_1214580 come from the included headers and are labelled there.
#pragma once

#include "MovementControllerAI_1214580.h"

// A part of the controller under its name, with its place in the controller's list.
struct NamedPart_12158a0
{
    NamedPart_12158a0(const char* a_name, std::uint32_t a_index) : name(a_name), index(a_index) {}
    NamedPart_12158a0(const NamedPart_12158a0& a_rhs) : name(a_rhs.name), index(a_rhs.index) {}

    const char*   name;   // 00
    std::uint32_t index;  // 08
};
