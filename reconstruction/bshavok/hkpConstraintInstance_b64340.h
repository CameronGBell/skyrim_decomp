// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpWorld, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::fixedRigidBody, hkpConstraintInstance::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, PointNullsToFixedRigidBody, GetOnlyEntity: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x28];     // 10
    hkpEntity*   fixedRigidBody;  // 38
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    void PointNullsToFixedRigidBody();

    // One body, when the other one is missing.
    hkpEntity* GetOnlyEntity() const
    {
        return reinterpret_cast<hkpEntity*>(reinterpret_cast<std::uintptr_t>(entities[1]) ^ reinterpret_cast<std::uintptr_t>(entities[0]));
    }

    std::uint8_t unk10[0x18];  // 10
    hkpEntity*   entities[2];  // 28
};
