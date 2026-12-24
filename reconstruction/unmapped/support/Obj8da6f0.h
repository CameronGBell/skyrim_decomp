// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8da6f0: GUESS(low); no owner evidence, named by address
// Obj8da6f0::Obj8da6f0, unk00, unk08, a_rhs: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../bscore/BSTArray_3aa130.h"

// An object pointer in front of an array of words.
class Obj8da6f0
{
public:
    Obj8da6f0(const Obj8da6f0& a_rhs);  // compared: 0x8da6f0

    NiPointer<NiRefObject> unk00;                          // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk08;  // 08
};
