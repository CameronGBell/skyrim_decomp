// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out.
// hkpRagdollLimitsData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// Clone, unk10: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, rotations: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// LocalRotationsAtom, hkpTwistLimitConstraintAtom, hkpConeLimitConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// twistLimit, coneLimit, planesLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// copy: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpRagdollLimitsData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpRagdollLimitsData();

    hkpRagdollLimitsData* Clone() const;

    // The part that Clone copies: the two orientations, the twist limit and two cone limits.
    struct Atoms
    {
        LocalRotationsAtom rotations;  // 00
        hkpTwistLimitConstraintAtom twistLimit;  // 70
        hkpConeLimitConstraintAtom coneLimit;  // 84
        hkpConeLimitConstraintAtom planesLimit;  // 98
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
};
static_assert(sizeof(hkpRagdollLimitsData) == 208, "the size that Clone asks for");
static_assert(sizeof(hkpRagdollLimitsData::Atoms) == 172, "the size that Clone copies");
static_assert(offsetof(hkpRagdollLimitsData, atoms) == 0x20, "where Clone copies from and to");
