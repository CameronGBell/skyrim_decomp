// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, hkpConstraintOwner_b660e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpCachingShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput::dispatcher, hkpCollisionInput::weldClosestPoints, hkpCollisionInput::forceAcceptContactPoints, hkpCollisionInput::tolerance, hkpCollisionInput::filter, hkpCollisionInput::convexListFilter, hkpCollisionInput::createPredictiveAgents, hkpCollisionInput::aabb32Info, hkpCollisionInput::Aabb32Info, Aabb32Info::bitOffsetLow, Aabb32Info::bitOffsetHigh, Aabb32Info::bitScale, hkpWorld::collisionInput, hkpCachingShapePhantom::UpdateShapeCollectionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable::shape, hkpCollidable::shapeKey, hkpCollidable::motion, hkpCollidable::parent, hkpCollidable::ownerOffset, hkpCollidable::type, hkpCollidable::collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpCachingShapePhantom::world, hkpCachingShapePhantom::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, unk10, unk18, unk21, unk50, details: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCachingShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpConstraintOwner_b660e0.h"

// What agents need to know about the world.
struct hkpCollisionInput
{
    // How bounds become 32-bit numbers.
    struct Aabb32Info
    {
        __m128 bitOffsetLow;   // 00
        __m128 bitOffsetHigh;  // 10
        __m128 bitScale;       // 20
    };

    void*        dispatcher;                // 00
    std::int32_t weldClosestPoints;         // 08
    std::int32_t forceAcceptContactPoints;  // 0C
    float        tolerance;                 // 10
    const void*  filter;                    // 18
    const void*  convexListFilter;          // 20
    std::int32_t createPredictiveAgents;    // 28
    Aabb32Info   aabb32Info;                // 30
};

// What the phantom collides with.
class hkpCollidable
{
public:
    const void*   shape;                // 00
    std::uint32_t shapeKey;             // 08
    const void*   motion;               // 10
    const void*   parent;               // 18
    std::int8_t   ownerOffset;          // 20
    std::uint8_t  unk21[0x7];           // 21
    std::int8_t   type;                 // 28
    std::uint32_t collisionFilterInfo;  // 2C
};

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t             unk10[0xB8];     // 10
    const hkpCollisionInput* collisionInput;  // C8
};

class hkpCachingShapePhantom : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void UpdateShapeCollectionFilter();

    hkpWorld*                world;         // 010
    std::uint8_t             unk18[0x8];    // 018
    hkpCollidable            collidable;    // 020
    std::uint8_t             unk50[0x150];  // 050
    hkArray<CollisionDetail> details;       // 1A0
};
