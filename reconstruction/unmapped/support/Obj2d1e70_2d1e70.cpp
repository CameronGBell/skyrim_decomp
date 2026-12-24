// Source exposure: mixed (community headers; sibling game-code names and body, fo4-private, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names).
// Code origin: the append is AddByAssignment, a variant of the sibling BSTArray::Add, of reconstruction/bscore/BSTArray_3aa130.h; the reference types come from reconstruction/skyrim/ai/combat/CombatGroup_81f390.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d1e70 Obj2d1e70::operator()
// CI hash: 0x2d1e70 ??RObj2d1e70@@QEBAIV?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403df920.cpp:592 resembles HasBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Obj2d1e70_2d1e70.h"

namespace
{
    constexpr std::uint8_t kDoorType = 0x1D;
    constexpr std::uint32_t kDeletedBit = 5;
    constexpr std::uint32_t kDisabledBit = 11;
    constexpr std::uint32_t kContinue = 1;
}

// Tells whether the bit at a_bit of a_flags is set.
inline bool HasBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

// Appends a_ref to the array when it is an enabled, undeleted door with teleport data whose base is not g_form31df298.
// Returns kContinue in every case.
std::uint32_t Obj2d1e70::operator()(NiPointer<TESObjectREFR> a_ref) const
{
    if (a_ref && !HasBit(a_ref->formFlags, kDisabledBit) && !HasBit(a_ref->formFlags, kDeletedBit) &&
        a_ref->baseObject->formType == kDoorType && a_ref->baseObject != g_form31df298 && a_ref->GetTeleportData()) {
        unk00->AddByAssignment(a_ref);
    }
    return kContinue;
}
