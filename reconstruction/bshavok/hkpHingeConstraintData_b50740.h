// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpHingeConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpHingeConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unkD4: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// transforms, setupStabilization, twoDAng, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// hkpSetLocalTransformsConstraintAtom, hkpSetupStabilizationAtom, hkp2dAngConstraintAtom, hkpBallSocketConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpHingeConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpHingeConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpHingeConstraintData();

    hkpHingeConstraintData* Clone() const;

    // The part that Clone copies: the local transforms, the stabilisation setup, the two-dimensional angle atom and the ball-and-socket atom.
    // Packed to four bytes: the block's size is not a multiple of eight, and the setup atom's 64-bit word would round it up.
    #pragma pack(push, 4)
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        hkpSetupStabilizationAtom setupStabilization;  // 90
        hkp2dAngConstraintAtom twoDAng;  // A0
        hkpBallSocketConstraintAtom ballSocket;  // A4
    };
    #pragma pack(pop)

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unkD4[3];   // D4
};
static_assert(sizeof(hkpHingeConstraintData) == 224, "the size that Clone asks for");
static_assert(sizeof(hkpHingeConstraintData::Atoms) == 180, "the size that Clone copies");
static_assert(offsetof(hkpHingeConstraintData, atoms) == 0x20, "where Clone copies from and to");
