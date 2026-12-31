// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidableMediator: EXE_RTTI
// hkpEntity, hkpPhantom, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::CalcAabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::collisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldCollidable, numUsed, unk34, numOwned, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, SetAabb, unk000, CollideEntities, GetOwner, collidables: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject); hkpWorld (hkReferencedObject); hkpCollidableMediator (Mediator@hkKdTreeBuildInput)
// RigidBody_10d9270: declared and labelled in VelocityExport_10d9270.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The collision and motion passes both take an array of entity pointers.
struct RigidBody_10d9270;
using hkpEntity = RigidBody_10d9270;

struct WorldCollidable : public hkpCollidable
{
    std::uint32_t numUsed;     // 30
    std::uint8_t  unk34[0xC];  // 34
    std::uint32_t numOwned;    // 40
};

class hkpPhantom : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void CalcAabb(hkAabb& a_out);

    void SetAabb(const hkAabb& a_aabb);  // callee at 0xb6fdb0
};

struct hkpCollisionInput;

class hkpWorld
{
public:
    std::uint8_t             unk000[0xC8];    // 000
    const hkpCollisionInput* collisionInput;  // 0C8
};

void CollideEntities(const hkpCollisionInput* a_input, hkpEntity** a_entities, std::int32_t a_numEntities);  // callee at 0xb67210

// The object that a collidable belongs to.
template <class T>
inline T* GetOwner(const hkpCollidable* a_collidable)
{
    return reinterpret_cast<T*>(const_cast<char*>(reinterpret_cast<const char*>(a_collidable)) + a_collidable->ownerOffset);
}

class hkpCollidableMediator : public hkReferencedObject
{
public:
    hkpCollidableMediator(const hkArray<WorldCollidable*>& a_collidables, hkpWorld* a_world);
    virtual ~hkpCollidableMediator();

    const hkArray<WorldCollidable*>& collidables;  // 10
};
