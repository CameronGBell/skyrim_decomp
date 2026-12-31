// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through bhkRigidBody.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps, constraintInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkConstraintInternal, constraint, entities, atoms, atomsSize, callbackRequest, priority, whoIsMaster, isNormalType, runtime, runtimeSize, slaveIndex: CRASHLOGGER_PDB(59818@2026.10.24); the atoms are untyped and the runtime data are plain bytes here
// hkpConstraintOwner, hkpSimulationIsland, world, numConstraints, storageIndex, dirtyListIndex, splitCheckFrameCounter, splitCheckRequested, isSparse: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// hkpConstraintInstance, owner, data, constraintModifiers, internal, removeReference: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// unk32, unk38, GetMaster, GetSlave, GetInfo, a_info, a_constraint, a_to, a_from, a_numBytes: GUESS(low)
// RemoveConstraintFromIsland: GUESS(low); as main's hkpWorld_b5ea10.h names it
// MoveMemoryBlock: GUESS(low); as main's hkBufferedStreamReader_aac6b0.h names it
// hkpEntity, hkReferencedObject, hkArray, hkSmallArray: from bhkRigidBody.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

// Moves bytes to a place that may overlap the old one: the function only calls the runtime library's memmove. The merged
// Owneraa5f80.cpp reads the same function as a comparison of texts.
void MoveMemoryBlock(void* a_to, const void* a_from, std::int32_t a_numBytes);  // external: 0xaa5f80

// What the solver needs for a constraint, or for all constraints of an owner together.
struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");

// What a world keeps for a constraint that was added to it; the master entity holds it in an array.
// The records lie on 16-byte boundaries, which the copying of a whole record relies on.
struct alignas(16) hkConstraintInternal
{
    hkpEntity* GetMaster() const { return entities[whoIsMaster]; }
    hkpEntity* GetSlave() const { return entities[1 - whoIsMaster]; }

    // Copies the solver sizes of this constraint; the largest schema is not known here.
    void GetInfo(hkpConstraintInfo& a_info) const
    {
        a_info.sizeOfSchemas = sizeOfSchemas;
        a_info.numSolverResults = numSolverResults;
        a_info.numSolverElemTemps = numSolverElemTemps;
    }

    hkpConstraintInstance* constraint;          // 00
    hkpEntity*             entities[2];         // 08
    void*                  atoms;               // 18
    std::uint16_t          atomsSize;           // 20
    std::uint8_t           callbackRequest;     // 22
    std::uint8_t           priority;            // 23
    std::uint16_t          sizeOfSchemas;       // 24
    std::uint16_t          numSolverResults;    // 26
    std::uint16_t          numSolverElemTemps;  // 28
    std::uint8_t           whoIsMaster;         // 2A
    bool                   isNormalType;        // 2B
    std::uint8_t*          runtime;             // 30; inside the runtime array of the master entity, or null
    std::uint16_t          runtimeSize;         // 38
    std::uint16_t          slaveIndex;          // 3A; the place in the slave entity's list of constraints
};
static_assert(offsetof(hkConstraintInternal, runtime) == 0x30, "hkConstraintInternal::runtime offset");
static_assert(sizeof(hkConstraintInternal) == 0x40, "hkConstraintInternal size");

// Something that constraints belong to.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    hkpConstraintInfo constraintInfo;  // 10; the sums over all constraints
};

// The entities and constraints that are simulated together.
class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    void*         world;                    // 20
    std::int32_t  numConstraints;           // 28
    std::uint16_t storageIndex;             // 2C
    std::uint16_t dirtyListIndex;           // 2E
    std::uint8_t  splitCheckFrameCounter;   // 30
    std::uint8_t  splitCheckRequested : 2;  // 31, bit 0
    std::uint8_t  isSparse : 2;             // 31, bit 2
    std::uint8_t  : 4;
    std::uint8_t  unk32;                    // 32
};
static_assert(offsetof(hkpSimulationIsland, numConstraints) == 0x28, "hkpSimulationIsland::numConstraints offset");
static_assert(offsetof(hkpSimulationIsland, splitCheckFrameCounter) == 0x30, "hkpSimulationIsland::splitCheckFrameCounter offset");

// A constraint between two entities.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    void removeReference();  // external: 0xaa2770

    hkpConstraintOwner*   owner;                // 10
    void*                 data;                 // 18
    void*                 constraintModifiers;  // 20
    hkpEntity*            entities[2];          // 28
    std::uint8_t          unk38[0x28];          // 38
    hkConstraintInternal* internal;             // 60; null while the constraint is in no world
};
static_assert(offsetof(hkpConstraintInstance, owner) == 0x10, "hkpConstraintInstance::owner offset");
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "hkpConstraintInstance::internal offset");

void RemoveConstraintFromIsland(hkpConstraintInstance* a_constraint);  // compared: 0xb82cc0
