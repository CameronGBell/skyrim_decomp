// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpWheelConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpWheelConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unk144: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, suspensionBase, lin0Limit, lin0Soft, lin1, lin2, steeringBase: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// twoDAng: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// hkpSetLocalTransformsConstraintAtom, LinearLimitAtom, LinearSoftAtom, LinearAtom, LocalRotationsAtom, hkp2dAngConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpWheelConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpWheelConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpWheelConstraintData();

    hkpWheelConstraintData* Clone() const;

    // The part that Clone copies: the suspension transforms, the linear limit and soft atoms, two linear atoms, the steering orientations and the two-dimensional angle atom.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom suspensionBase;  // 00
        LinearLimitAtom lin0Limit;  // 90
        LinearSoftAtom lin0Soft;  // 9C
        LinearAtom lin1;  // A8
        LinearAtom lin2;  // AC
        LocalRotationsAtom steeringBase;  // B0
        hkp2dAngConstraintAtom twoDAng;  // 120
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk144[11];  // 144
};
static_assert(sizeof(hkpWheelConstraintData) == 368, "the size that Clone asks for");
static_assert(sizeof(hkpWheelConstraintData::Atoms) == 292, "the size that Clone copies");
static_assert(offsetof(hkpWheelConstraintData, atoms) == 0x20, "where Clone copies from and to");
