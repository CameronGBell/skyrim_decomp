// Source exposure: mixed (the pinned image listing and its run-time type information; through AabbSteps_c3b510.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape, hkpHeightFieldShape: EXE_RTTI STANDIN; declared again because the merged hkpPlaneShape_b3a2f0.h builds on another view of the vector and shape types, which cannot be included together with AabbSteps_c3b510.h
// plane, center, halfExtents, grow, Unk01, Unk02, GetMaximumProjection, a_direction, Unk04, Unk05, Unk06, GetAabb, a_transform, a_tolerance, a_aabbOut: GUESS(low); the members are named as in hkpPlaneShape_b3a2f0.h
// hkpShape, hkVector4, hkTransform, hkAabb, AabbSteps: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "bshavok/AabbSteps_c3b510.h"

// The included view of hkpShape declares no slots, so this base has them, named as in the merged hkpConvexShape_b419f0.h.
class hkpHeightFieldShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual float GetMaximumProjection(const hkVector4& a_direction) const;
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;  // 07
};

// A bounded piece of a plane.
class hkpPlaneShape : public hkpHeightFieldShape
{
public:
    void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;  // 07, compared: 0xb3a370

    hkVector4 plane;        // 20
    hkVector4 center;       // 30
    hkVector4 halfExtents;  // 40
};
static_assert(offsetof(hkpPlaneShape, center) == 0x30, "hkpPlaneShape::center offset");
static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape size");
