// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layout; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollInstance: EXE_RTTI
// hkpWorld, hkpRigidBody, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpRigidBody::world, hkpConstraintInstance::owner, hkaRagdollInstance::constraints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddEntityBatch, RemoveEntityBatch, AddConstraint, RemoveConstraint, UpdateCollisionFilterOnEntity, AddToWorld, RemoveFromWorld, AddConstraints, GetWorld, bodies: GUESS(low); offsets and sizes are from the listing
// hkpConstraintData: EXE_RTTI
// data: CRASHLOGGER_PDB(59818@2026.10.24); shortened from m_data_18
// Adapted bodies: none
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld;
class hkpConstraintData;

class hkpRigidBody : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    void* owner;              // 10
    hkpConstraintData* data;  // 18
};

class hkpWorld : public hkReferencedObject
{
public:
    void   AddEntityBatch(hkpRigidBody* const* a_bodies, std::int32_t a_numBodies, std::int32_t a_activation);          // callee at 0xb54e20
    void   RemoveEntityBatch(hkpRigidBody* const* a_bodies, std::int32_t a_numBodies);                                  // callee at 0xb55500
    void   AddConstraint(hkpConstraintInstance* a_constraint);                                                          // callee at 0xb55940
    hkBool RemoveConstraint(hkpConstraintInstance* a_constraint);                                                       // callee at 0xb55a60
    void   UpdateCollisionFilterOnEntity(hkpRigidBody* a_body, std::int32_t a_updateMode, std::int32_t a_updateShapes);  // callee at 0xb56fd0
};

class hkaRagdollInstance : public hkReferencedObject
{
public:
    std::int32_t AddToWorld(hkpWorld* a_world, hkBool a_updateFilter);
    std::int32_t RemoveFromWorld();

    // Adds all of them to the world.
    static void AddConstraints(hkpWorld* a_world, const hkArray<hkpConstraintInstance*>& a_constraints)
    {
        for (std::int32_t i = 0; i < a_constraints._size; i++) {
            a_world->AddConstraint(a_constraints._data[i]);
        }
    }

    // Null while the ragdoll is not in a world.
    hkpWorld* GetWorld() const
    {
        return bodies._data[0] ? bodies._data[0]->world : nullptr;
    }

    hkArray<hkpRigidBody*>          bodies;       // 10
    hkArray<hkpConstraintInstance*> constraints;  // 20
};
