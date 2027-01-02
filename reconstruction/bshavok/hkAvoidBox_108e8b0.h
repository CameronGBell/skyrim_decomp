// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; 2013 symbol map names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the collector and penetration-dispatch shape follow bshavok/FreeFunction_c7ad00.h, and WorldLock and bhkRigidBody::GetCollidable follow the merged bshavok/bhkRigidBody.h and bshavok/bhkWorld_bd3a00.h.
// Adapted bodies: WorldLock, bhkRigidBody::GetHavokBody and bhkRigidBody::GetCollidable from the merged bshavok/bhkWorld_bd3a00.h and bshavok/bhkRigidBody.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAvoidBox, hkpAabbPhantom, hkpPhantom, hkpWorldObject, bhkWorld, ahkpWorld, bhkRigidBody, hkpCdBodyPairCollector, hkpFirstCdBodyPairCollector: STANDIN EXE_RTTI
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// ahkpWorld::userData, hkpAabbPhantom::aabb: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldObject::collidable, hkpWorldObject::world, bhkRigidBody::SetPosition, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, hkpCollisionDispatcher, hkpCollisionInput, hkpProcessCollisionInput, hkpCdBody, hkpCollidable, hkpShape, hkReferencedObject, hkBool: from bshavok/hkpWorld_b5a190.h, labelled there
// WorldLock, WorldLockMode, kRead, kWrite, GetHavokBody, GetCollidable, world, mode, owner, a_mode: GUESS(low); as in the merged bshavok/bhkWorld_bd3a00.h and bshavok/bhkRigidBody.h
// g_avoidBoxCellOrder, g_avoidBoxRowOffsets, AvoidBoxVector4, AvoidBoxAabb, hkpRootCdBodyPair, TestGridCell, ComputeCellPosition, GetPenetrationsFunc, orientationIndex, probeBody, earlyOut, hit, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, min, max, quad, a_aabb, a_orientation, a_body, a_unused, a_row, a_col, a_world, a_position, a_rhs, a_bodyA, a_bodyB, a_input, a_collector, Slot01-Slot34, unk08, unk18, unk40, unkD0, unkD8, unk110, unk130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpWorld_b5a190.h"

// Maps (orientationIndex, row, col) to a 3x3 grid cell index in [0, 8].
extern const std::uint8_t g_avoidBoxCellOrder[8][3][3];  // data at 0x20d2360
// Horizontal offset along the box X axis for each cell group (cell / 3).
extern const float g_avoidBoxRowOffsets[3];  // data at 0x20d23a8

// Partial view of the engine's Havok world wrapper.
// Declared again here: the merged bshavok/bhkRigidBody.h and bshavok/bhkWorld_bd3a00.h declare ahkpWorld without the hkpWorld::collisionInput base member from hkpWorld_b5a190.h.
class bhkWorld
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unkD8[0x358];  // 0D8
    bhkWorld*    userData;      // 430
};
static_assert(offsetof(ahkpWorld, collisionInput) == 0xC8, "ahkpWorld::collisionInput offset");
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1
};

// Holds a world's lock for the length of a scope; a null world is not locked. Its out-of-line destructor is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
class WorldLock
{
public:
    // Acquires the world's read or write lock when both world and owner are present.
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Releases the held lock on scope exit.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

struct hkpRootCdBodyPair
{
    const hkpCollidable* rootCollidableA;  // 00
    std::uint32_t        shapeKeyA;        // 08
    const hkpCollidable* rootCollidableB;  // 10
    std::uint32_t        shapeKeyB;        // 18
};
static_assert(sizeof(hkpRootCdBodyPair) == 0x20, "hkpRootCdBodyPair size");

class hkpCdBodyPairCollector
{
public:
    // Base collector holds no owned resources.
    virtual ~hkpCdBodyPairCollector() {}
    virtual void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
    virtual void Slot02();                                                        // 02

    hkBool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

class hkpFirstCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    // Starts with earlyOut cleared so the first hit will be recorded.
    hkpFirstCdBodyPairCollector() { earlyOut = false; }
    void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01

    hkpRootCdBodyPair hit;  // 10
};
static_assert(sizeof(hkpFirstCdBodyPairCollector) == 0x30, "hkpFirstCdBodyPairCollector size");

struct AvoidBoxVector4
{
    // Leaves lanes uninitialized for subsequent vector assignment.
    AvoidBoxVector4() {}
    // Copies all four float lanes.
    AvoidBoxVector4(const AvoidBoxVector4& a_rhs) : quad(a_rhs.quad) {}
    // Wraps a four-float SSE register value.
    explicit AvoidBoxVector4(__m128 a_quad) : quad(a_quad) {}
    // Assigns all four float lanes.
    AvoidBoxVector4& operator=(const AvoidBoxVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    // Subtracts four float lanes component-wise.
    AvoidBoxVector4 operator-(const AvoidBoxVector4& a_rhs) const
    {
        return AvoidBoxVector4(_mm_sub_ps(quad, a_rhs.quad));  // Havok vectors are four-float SSE values
    }

    // Adds four float lanes component-wise.
    AvoidBoxVector4 operator+(const AvoidBoxVector4& a_rhs) const
    {
        return AvoidBoxVector4(_mm_add_ps(quad, a_rhs.quad));  // Havok vectors are four-float SSE values
    }

    __m128 quad;  // 00
};
static_assert(sizeof(AvoidBoxVector4) == 0x10, "AvoidBoxVector4 size");

struct AvoidBoxAabb
{
    AvoidBoxVector4 min;  // 00
    AvoidBoxVector4 max;  // 10
};
static_assert(sizeof(AvoidBoxAabb) == 0x20, "AvoidBoxAabb size");

class hkpWorldObject : public hkReferencedObject
{
public:
    ahkpWorld*    world;        // 10
    std::uint64_t unk18;        // 18
    hkpCollidable collidable;   // 20
    std::uint8_t  unk40[0x90];  // 40
};
static_assert(offsetof(hkpWorldObject, world) == 0x10, "hkpWorldObject::world offset");
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

class hkpPhantom : public hkpWorldObject
{
public:
    std::uint8_t unkD0[0x20];  // D0
};
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");

class hkpAabbPhantom : public hkpPhantom
{
public:
    AvoidBoxAabb aabb;          // F0
    std::uint8_t unk110[0x20];  // 110
};
static_assert(offsetof(hkpAabbPhantom, aabb) == 0xF0, "hkpAabbPhantom::aabb offset");
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");

// Partial view of the engine's rigid-body wrapper holding the probe body moved into each grid cell.
// Declared again here: the merged bshavok/bhkRigidBody.h declares its own hkpCollidable and ahkpWorld that conflict with hkpWorld_b5a190.h.
class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void SetPosition(const AvoidBoxVector4& a_position);  // 35

    // The Havok object this wrapper holds, or null.
    hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The object's collision data, or null without a referenced Havok object.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const havokBody = GetHavokBody();
        return havokBody ? &havokBody->collidable : nullptr;
    }

    std::uint64_t   unk08;             // 08
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

using GetPenetrationsFunc = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);

// Computes the world-space center of one cell in the avoid box's 3x3 horizontal grid.
inline AvoidBoxVector4 ComputeCellPosition(const AvoidBoxAabb& a_aabb, std::uint32_t a_orientation, std::uint32_t a_row, std::uint32_t a_col)
{
    AvoidBoxVector4 delta = a_aabb.max - a_aabb.min;
    const std::uint8_t cell = g_avoidBoxCellOrder[a_orientation][a_row][a_col];
    delta.quad.m128_f32[0] = (g_avoidBoxRowOffsets[cell / 3] + 0.16666f) * delta.quad.m128_f32[0];
    delta.quad.m128_f32[1] = delta.quad.m128_f32[1] * (static_cast<float>(cell % 3) * 0.3333f + 0.16666f);
    delta.quad.m128_f32[2] = delta.quad.m128_f32[2] * 0.5f;
    AvoidBoxVector4 position = a_aabb.min + delta;
    return position;
}

// Declared again here: the merged bshavok/hkAvoidBox_108d990.h and hkAvoidBox_108f110.h omit the hkpAabbPhantom aabb and world members needed by TestGridCell.
class hkAvoidBox : public hkpAabbPhantom
{
public:
    bool TestGridCell(const hkpCdBody* a_body, std::uint32_t a_unused, std::uint32_t a_row, std::uint32_t a_col);  // compared: 0x108e8b0

    std::uint8_t  unk130[0x10];      // 130
    std::uint32_t orientationIndex;  // 140
    bhkRigidBody* probeBody;         // 148
};
static_assert(offsetof(hkAvoidBox, orientationIndex) == 0x140, "hkAvoidBox::orientationIndex offset");
static_assert(offsetof(hkAvoidBox, probeBody) == 0x148, "hkAvoidBox::probeBody offset");
