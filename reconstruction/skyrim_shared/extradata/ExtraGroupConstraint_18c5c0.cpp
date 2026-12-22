// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and types from the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18c5c0 ExtraGroupConstraint::ExtraGroupConstraint
// CI hash: 0x18c5c0 ??0ExtraGroupConstraint@@QEAA@HAEBIAEBVBSFixedString@@1AEBUNiPoint3@@2IM@Z
// Adapted bodies: none
#include "ExtraGroupConstraint_18c5c0.h"

// Builds the constraint record from the other reference, the two node names, their offsets and the mass settings.
ExtraGroupConstraint::ExtraGroupConstraint(std::int32_t a_type, const std::uint32_t& a_entityB, const BSFixedString& a_nameA,
    const BSFixedString& a_nameB, const NiPoint3& a_offsetA, const NiPoint3& a_offsetB,
    std::uint32_t a_collisionGroup, float a_massScale) :
    constraintType(a_type),
    entityB(a_entityB),
    attachNodeNameA(a_nameA),
    attachNodeNameB(a_nameB),
    constraintOffsetA(a_offsetA),
    constraintOffsetB(a_offsetB),
    originalCollisionGroupB(a_collisionGroup),
    dynamicMassScaleB(a_massScale)
{
}
