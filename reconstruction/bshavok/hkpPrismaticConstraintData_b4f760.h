// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPrismaticConstraintData: EXE_RTTI
// Atoms, atoms, transforms, motor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// RuntimeOffset, kMotorInitialized, kPreviousTarget, friction, ang, lin0, lin1, linLimit: GUESS(low)
// SetInBodySpace: GUESS(low); after hkpBallAndSocketConstraintData, whose function of this kind has that name
// a_pivotA, a_pivotB, a_axisA, a_axisB, a_secondAxisA, a_secondAxisB: GUESS(low)
// SetFromWorldAxis, a_bodyA, a_bodyB, a_pivot, a_axis: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Lets one body slide along an axis of the other, without turning.
class hkpPrismaticConstraintData : public hkpConstraintData
{
public:
    // Where the solver keeps the state of the motor in its runtime block.
    enum RuntimeOffset
    {
        kMotorInitialized = 0x40,
        kPreviousTarget = 0x44
    };

    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        LinearMotorAtom                     motor;       // 90
        LinearFrictionAtom                  friction;    // A8
        AngularAtom                         ang;         // B0
        LinearAtom                          lin0;        // B4
        LinearAtom                          lin1;        // B8
        LinearLimitAtom                     linLimit;    // BC
    };

    hkpPrismaticConstraintData();
    ~hkpPrismaticConstraintData() override;

    // Sets the pivot and the axes of each body, given in the space of that body.
    void SetInBodySpace(const hkVector4& a_pivotA, const hkVector4& a_pivotB, const hkVector4& a_axisA, const hkVector4& a_axisB,
        const hkVector4& a_secondAxisA, const hkVector4& a_secondAxisB);  // compared: 0xb4fba0

    // Sets the same from a pivot and an axis in the space of the world; the second axis is any that stands on the first.
    void SetFromWorldAxis(const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4& a_pivot, const hkVector4& a_axis);  // compared: 0xb4f8c0

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpPrismaticConstraintData, atoms) == 0x20, "hkpPrismaticConstraintData atoms");
