// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced; Clone is written from the pinned image listing.
// hkpBallAndSocketConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpBallAndSocketConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, pivots: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// hkpSetupStabilizationAtom, hkpBallSocketConstraintAtom, LocalTranslationsAtom: from bshavok/hkpConstraintAtom.h, labelled there
// setupStabilization, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpBallAndSocketConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpBallAndSocketConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpBallAndSocketConstraintData();

    hkpBallAndSocketConstraintData* Clone() const;

    // The part that Clone copies: the two pivots, the stabilisation setup and the ball-and-socket atom.
    struct Atoms
    {
        LocalTranslationsAtom pivots;  // 00
        hkpSetupStabilizationAtom setupStabilization;  // 30
        hkpBallSocketConstraintAtom ballSocket;  // 40
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
};
static_assert(sizeof(hkpBallAndSocketConstraintData) == 112, "the size that Clone asks for");
static_assert(sizeof(hkpBallAndSocketConstraintData::Atoms) == 80, "the size that Clone copies");
static_assert(offsetof(hkpBallAndSocketConstraintData, atoms) == 0x20, "where Clone copies from and to");
