// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleConstraintContactMgr_b7d190: EXE_RTTI STANDIN; hkpSimpleConstraintContactMgr, declared again because the merged headers do not type these members
// hkpDynamicsContactMgrb7d190, hkpSimpleContactConstraintDatab7d190, hkpConstraintInstanceb7d190, ContactAtomb7d190, hkpWorldb7d190, hkpCollisionDispatcherb7d190, hkpEntityb7d190, hkHalfb7d190: GUESS(low) STANDIN; partial views
// entities, data, uid, collisionDispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// responseIndex, responses, Response, priority, atom, Functionb641a0, Max, a_world, a_bodyA, a_bodyB, unkNN: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject_aac9a0.h, labelled there
// world, reservedContactPoints, constraintData, constraint, type, friction, qualityType: GUESS(low); the contact manager layout is inferred
#pragma once

#include "../../bshavok/hkReferencedObject_aac9a0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// A float without its lower half.
class hkHalfb7d190
{
public:
    operator float() const
    {
        const std::int32_t bits = static_cast<std::int32_t>(value) << 16;
        float              result;
        std::memcpy(&result, &bits, sizeof(result));
        return result;
    }

    hkHalfb7d190& operator=(float a_value)
    {
        std::int32_t bits;
        std::memcpy(&bits, &a_value, sizeof(bits));
        value = static_cast<std::int16_t>(bits >> 16);
        return *this;
    }

    std::int16_t value;  // 00
};
static_assert(sizeof(hkHalfb7d190) == 0x02, "hkHalfb7d190 size");

// A body of the physics world.
struct hkpEntityb7d190
{
    std::uint8_t unk000[0x4A];  // 000
    std::int8_t  qualityType;   // 04A
    std::uint8_t unk04B[0x87];  // 04B
    hkHalfb7d190 friction;      // 0D2
};
static_assert(offsetof(hkpEntityb7d190, qualityType) == 0x4A, "hkpEntityb7d190::qualityType offset");
static_assert(offsetof(hkpEntityb7d190, friction) == 0xD2, "hkpEntityb7d190::friction offset");

// Says how two kinds of bodies react to each other.
struct hkpCollisionDispatcherb7d190
{
    struct Response
    {
        std::uint32_t unk00[3];   // 00
        std::uint16_t priority;   // 0C
        std::uint16_t unk0E[25];  // 0E
    };
    static_assert(sizeof(Response) == 0x40, "Response size");

    std::uint8_t unk0000[0x26E0];        // 0000
    std::int8_t  responseIndex[16][10];  // 26E0
    Response     responses[16];          // 2780; guess: how many there are
};
static_assert(offsetof(hkpCollisionDispatcherb7d190, responseIndex) == 0x26E0, "hkpCollisionDispatcherb7d190::responseIndex offset");
static_assert(offsetof(hkpCollisionDispatcherb7d190, responses) == 0x2780, "hkpCollisionDispatcherb7d190::responses offset");

struct hkpWorldb7d190
{
    std::uint64_t                 unk00[27];            // 00
    hkpCollisionDispatcherb7d190* collisionDispatcher;  // D8
};
static_assert(offsetof(hkpWorldb7d190, collisionDispatcher) == 0xD8, "hkpWorldb7d190::collisionDispatcher offset");

struct ContactAtomb7d190
{
    std::uint64_t unk00[3];  // 00
    hkHalfb7d190  friction;  // 18
};
static_assert(offsetof(ContactAtomb7d190, friction) == 0x18, "ContactAtomb7d190::friction offset");

class hkpConstraintInstanceb7d190;

// The constraint between two bodies that touch.
class hkpSimpleContactConstraintDatab7d190 : public hkReferencedObject
{
public:
    hkpSimpleContactConstraintDatab7d190(hkpConstraintInstanceb7d190* a_owner, const hkpEntityb7d190* a_bodyA, const hkpEntityb7d190* a_bodyB);  // callee at 0xb8d230
    ~hkpSimpleContactConstraintDatab7d190() override;                                                                                            // 00

    std::uint64_t      unk10[6];  // 10
    ContactAtomb7d190* atom;      // 40
    std::uint64_t      unk48;     // 48
};
static_assert(offsetof(hkpSimpleContactConstraintDatab7d190, atom) == 0x40, "hkpSimpleContactConstraintDatab7d190::atom offset");
static_assert(sizeof(hkpSimpleContactConstraintDatab7d190) == 0x50, "hkpSimpleContactConstraintDatab7d190 size");

// Joins two bodies with one set of constraint data.
class hkpConstraintInstanceb7d190 : public hkReferencedObject
{
public:
    explicit hkpConstraintInstanceb7d190(std::int32_t a_priority);  // callee at 0xb63980
    ~hkpConstraintInstanceb7d190() override;                        // 00

    void Functionb641a0(std::uint32_t a_priority);  // callee at 0xb641a0

    void*                                 owner;        // 10
    hkpSimpleContactConstraintDatab7d190* data;         // 18
    void*                                 modifiers;    // 20
    const hkpEntityb7d190*                entities[2];  // 28
    std::uint64_t                         unk38[6];     // 38
    std::int32_t                          uid;          // 68
};
static_assert(offsetof(hkpConstraintInstanceb7d190, uid) == 0x68, "hkpConstraintInstanceb7d190::uid offset");
static_assert(sizeof(hkpConstraintInstanceb7d190) == 0x70, "hkpConstraintInstanceb7d190 size");

class hkpDynamicsContactMgrb7d190 : public hkReferencedObject
{
public:
    enum Type : std::int32_t
    {
        kSimpleConstraint = 0
    };

    explicit hkpDynamicsContactMgrb7d190(Type a_type) : type(a_type) {}

    Type type;  // 10
};

class hkpSimpleConstraintContactMgr_b7d190 : public hkpDynamicsContactMgrb7d190
{
public:
    hkpSimpleConstraintContactMgr_b7d190(hkpWorldb7d190* a_world, const hkpEntityb7d190* a_bodyA, const hkpEntityb7d190* a_bodyB);  // compared: 0xb7d190
    ~hkpSimpleConstraintContactMgr_b7d190() override;                                                                              // 00

    hkpWorldb7d190*                      world;                  // 18
    std::int32_t                         reservedContactPoints;  // 20
    hkpSimpleContactConstraintDatab7d190 constraintData;         // 28
    hkpConstraintInstanceb7d190          constraint;             // 78
};
static_assert(offsetof(hkpSimpleConstraintContactMgr_b7d190, world) == 0x18, "hkpSimpleConstraintContactMgr_b7d190::world offset");
static_assert(offsetof(hkpSimpleConstraintContactMgr_b7d190, constraintData) == 0x28, "hkpSimpleConstraintContactMgr_b7d190::constraintData offset");
static_assert(offsetof(hkpSimpleConstraintContactMgr_b7d190, constraint) == 0x78, "hkpSimpleConstraintContactMgr_b7d190::constraint offset");
