// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through AabbSteps_c3b510.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpExtendedMeshShape, hkpShapeCollection: EXE_RTTI STANDIN; declared again because the merged hkpExtendedMeshShape_c56dc0.h builds on another view of the vector and shape types, which cannot be included together with AabbSteps_c3b510.h
// aabbHalfExtents, aabbCenter: OBSERVED; names and offsets as in the class description
// Unk01, Unk02, GetMaximumProjection, a_direction, Unk04, Unk05, Unk06, GetAabb, a_transform, a_tolerance, a_aabbOut, unk20, grow: GUESS(low); the slots are named as in the merged hkpPlaneShape_b3a370.h
// hkpShape, hkVector4, hkTransform, hkAabb, AabbSteps: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/AabbSteps_c3b510.h"

// The included view of hkpShape declares no slots, so this base has them.
class hkpShapeCollection : public hkpShape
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

// Triangles and shapes that keep their data elsewhere. Partial view: only the bounds.
class hkpExtendedMeshShape : public hkpShapeCollection
{
public:
    void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;  // 07, compared: 0xc580f0

    std::uint8_t unk20[0xB0];      // 20
    hkVector4    aabbHalfExtents;  // D0
    hkVector4    aabbCenter;       // E0
};
static_assert(offsetof(hkpExtendedMeshShape, aabbHalfExtents) == 0xD0, "hkpExtendedMeshShape::aabbHalfExtents offset");
static_assert(offsetof(hkpExtendedMeshShape, aabbCenter) == 0xE0, "hkpExtendedMeshShape::aabbCenter offset");
