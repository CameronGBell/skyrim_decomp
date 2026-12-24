// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the array copy adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8ef080: GUESS(low); no owner evidence, named by address
// Obj8ef080::Obj8ef080, unk00, unk08, a_rhs: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/BSTArray_3aa130.h"

// An object pointer in front of an array of words.
class Obj8ef080
{
public:
    Obj8ef080(const Obj8ef080& a_rhs);  // compared: 0x8ef080

    BSTSmartPointer<CountedObject> unk00;                  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk08;  // 08
};
