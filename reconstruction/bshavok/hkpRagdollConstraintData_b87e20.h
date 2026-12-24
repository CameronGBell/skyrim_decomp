// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out.
// hkpRagdollConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// Clone, unk10, unk178: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, transforms, setupStabilization, ragdollMotors, angFriction, twistLimit, coneLimit, planesLimit, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the block of this class as the community header has it
// hkpSetLocalTransformsConstraintAtom, hkpSetupStabilizationAtom, hkpRagdollMotorConstraintAtom, hkpAngFrictionConstraintAtom, hkpTwistLimitConstraintAtom, hkpConeLimitConstraintAtom, hkpBallSocketConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// copy: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpRagdollConstraintData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpRagdollConstraintData();

    hkpRagdollConstraintData* Clone() const;

    // The part that Clone copies: the local transforms, the stabilisation setup, the motors, the friction, the twist, cone and planes limits and the ball-and-socket atom.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        hkpSetupStabilizationAtom setupStabilization;  // 90
        hkpRagdollMotorConstraintAtom ragdollMotors;  // A0
        hkpAngFrictionConstraintAtom angFriction;  // 100
        hkpTwistLimitConstraintAtom twistLimit;  // 10C
        hkpConeLimitConstraintAtom coneLimit;  // 120
        hkpConeLimitConstraintAtom planesLimit;  // 134
        hkpBallSocketConstraintAtom ballSocket;  // 148
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk178[2];  // 178
};
static_assert(sizeof(hkpRagdollConstraintData) == 384, "the size that Clone asks for");
static_assert(sizeof(hkpRagdollConstraintData::Atoms) == 344, "the size that Clone copies");
static_assert(offsetof(hkpRagdollConstraintData, atoms) == 0x20, "where Clone copies from and to");
