// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpLimitedHingeConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpLimitedHingeConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unk108: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, transforms, setupStabilization, angMotor, angFriction, angLimit, twoDAng, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the block of this class as the community header has it
// hkpSetLocalTransformsConstraintAtom, hkpSetupStabilizationAtom, hkpAngMotorConstraintAtom, hkpAngFrictionConstraintAtom, hkpAngLimitConstraintAtom, hkp2dAngConstraintAtom, hkpBallSocketConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpLimitedHingeConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpLimitedHingeConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpLimitedHingeConstraintData();

    hkpLimitedHingeConstraintData* Clone() const;

    // The part that Clone copies: the atoms that the community header lists for this class, in its order.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        hkpSetupStabilizationAtom setupStabilization;  // 90
        hkpAngMotorConstraintAtom angMotor;  // A0
        hkpAngFrictionConstraintAtom angFriction;  // B8
        hkpAngLimitConstraintAtom angLimit;  // C4
        hkp2dAngConstraintAtom twoDAng;  // D4
        hkpBallSocketConstraintAtom ballSocket;  // D8
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk108[2];  // 108
};
static_assert(sizeof(hkpLimitedHingeConstraintData) == 272, "the size that Clone asks for");
static_assert(sizeof(hkpLimitedHingeConstraintData::Atoms) == 232, "the size that Clone copies");
static_assert(offsetof(hkpLimitedHingeConstraintData, atoms) == 0x20, "where Clone copies from and to");
