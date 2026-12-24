// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpPrismaticConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpPrismaticConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unkE8: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, motor, friction, ang, lin0, lin1, linLimit: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// hkpSetLocalTransformsConstraintAtom, LinearMotorAtom, LinearFrictionAtom, AngularAtom, LinearAtom, LinearLimitAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpPrismaticConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpPrismaticConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpPrismaticConstraintData();

    hkpPrismaticConstraintData* Clone() const;

    // The part that Clone copies: the local transforms, the motor, the friction, the angular atom, two linear atoms and the linear limit.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        LinearMotorAtom motor;  // 90
        LinearFrictionAtom friction;  // A8
        AngularAtom ang;  // B0
        LinearAtom lin0;  // B4
        LinearAtom lin1;  // B8
        LinearLimitAtom linLimit;  // BC
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unkE8[2];   // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 240, "the size that Clone asks for");
static_assert(sizeof(hkpPrismaticConstraintData::Atoms) == 200, "the size that Clone copies");
static_assert(offsetof(hkpPrismaticConstraintData, atoms) == 0x20, "where Clone copies from and to");
