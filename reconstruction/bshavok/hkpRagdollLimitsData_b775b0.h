// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollLimitsData: EXE_RTTI
// Atoms, atoms, twistLimit, coneLimit, planesLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// setConeLimitStabilization: CRASHLOGGER_PDB(59818@2026.10.24)
// rotations, a_enable: GUESS(low)
// SetInWorldSpace, SetInBodySpace, a_bodyA, a_bodyB, a_twistAxis, a_planeAxis, a_planeAxisA, a_planeAxisB, a_twistAxisA, a_twistAxisB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Limits how far two bodies bend and twist, without holding them together.
class hkpRagdollLimitsData : public hkpConstraintData
{
public:
    struct Atoms
    {
        LocalRotationsAtom          rotations;    // 00
        hkpTwistLimitConstraintAtom twistLimit;   // 70
        hkpConeLimitConstraintAtom  coneLimit;    // 84
        hkpConeLimitConstraintAtom  planesLimit;  // 98
    };

    hkpRagdollLimitsData();
    ~hkpRagdollLimitsData() override;

    // The two axes of the limits, given in the world and turned into the space of each body.
    void SetInWorldSpace(const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4& a_twistAxis, const hkVector4& a_planeAxis);  // compared: 0xb776f0
    // The same axes, given in the space of each body.
    void SetInBodySpace(const hkVector4& a_planeAxisA, const hkVector4& a_planeAxisB, const hkVector4& a_twistAxisA, const hkVector4& a_twistAxisB);  // compared: 0xb778e0
    void setConeLimitStabilization(bool a_enable);  // callee at 0xb77b20

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpRagdollLimitsData, atoms) == 0x20, "hkpRagdollLimitsData atoms");
