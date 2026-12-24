// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names).
// Code origin: the append is AddByAssignment, a variant of the sibling BSTArray::Add, of reconstruction/bscore/BSTArray_3aa130.h; the reference types come from reconstruction/skyrim/ai/combat/CombatGroup_81f390.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj2d1e70: GUESS(low); no owner evidence, named by address
// Obj2d1e70::operator(), Item2d1e70, Item2d1e70::operator=, HasBit, a_flags, a_bit, g_form31df298, unk00, a_ref, kDoorType, kDeletedBit, kDisabledBit, kContinue: GUESS(low)
// BSTArray::AddByAssignment: GUESS(low); our name in reconstruction/bscore/BSTArray_3aa130.h for a variant of the sibling Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../../skyrim/ai/combat/CombatGroup_81f390.h"
#include "../../bscore/BSTArray_3aa130.h"

extern TESForm* g_form31df298;

// One collected reference.
struct Item2d1e70
{
    // Keeps the raw pointer of a_ref.
    Item2d1e70& operator=(NiPointer<TESObjectREFR> a_ref)
    {
        unk00 = a_ref.get();
        return *this;
    }

    TESObjectREFR* unk00;  // 00
};

// A visitor that collects references into an array.
class Obj2d1e70
{
public:
    std::uint32_t operator()(NiPointer<TESObjectREFR> a_ref) const;  // compared: 0x2d1e70

    BSTArray<Item2d1e70, BSTArrayHeapAllocator>* unk00;  // 00
};
