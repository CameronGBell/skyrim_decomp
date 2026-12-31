// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::collisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapePhantom::world: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, GetAabb, SetTransform, SetPosition, UpdateBroadPhase, unk18, shape, unk28, transform: GUESS(low); offsets and sizes are from the listing
// Shape: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkpShapePhantom (hkpPhantom, hkpWorldObject)
// CollisionInput: declared and labelled in CollisionInput.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CollisionInput.h"
#include "hkpCdBody_b3fce0.h"

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t    unk10[0xB8];     // 10
    CollisionInput* collisionInput;  // C8
};

class Shape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const;
};

class hkpShapePhantom : public hkReferencedObject
{
public:
    void SetTransform(const hkTransform& a_transform);
    void SetPosition(const hkVector4& a_position, float a_extraTolerance);
    void UpdateBroadPhase(const hkAabb& a_aabb);  // callee at 0xb6f9f0

    hkpWorld*    world;        // 010
    std::uint8_t unk18[0x8];   // 018
    const Shape* shape;        // 020
    std::uint8_t unk28[0xC8];  // 028
    hkTransform  transform;    // 0F0
};
