// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpEntity, owner, data, constraintModifiers, entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkConstraint_1091970: STANDIN EXE_RTTI; bhkConstraint with its data members, which the merged base class lacks
// SetEntityA, SetEntityB, constraint, unk08, kConstraintMemoryContext, a_entity, context, instance: GUESS(low)
// PathingRequestFlee::Func5, PathingRequestFlee::Func6: CRASHLOGGER_PDB(59818@2026.10.24); its names of 0x1091970 and 0x1091a10, not used
// here, because the functions are in slots 32 and 33 of the tables of bhkConstraint and its subclasses.
// bhkConstraint comes from the included header, labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkConstraint_10917a0.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// A physics body.
class hkpEntity : public hkReferencedObject
{
};

// A physics constraint between two bodies.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    void* owner;                // 10
    void* data;                 // 18
    void* constraintModifiers;  // 20
    hkpEntity* entities[2];     // 28
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

// A constraint of the game, which holds the Havok constraint.
class bhkConstraint_1091970 : public bhkConstraint
{
public:
    void SetEntityA(hkpEntity* a_entity) override;  // 32, compared: 0x1091970
    void SetEntityB(hkpEntity* a_entity) override;  // 33, compared: 0x1091a10

    std::uint64_t          unk08;       // 08
    hkpConstraintInstance* constraint;  // 10
};
static_assert(offsetof(bhkConstraint_1091970, constraint) == 0x10, "bhkConstraint_1091970::constraint offset");

// The thread's allocation context while a constraint changes its bodies.
constexpr std::uint32_t kConstraintMemoryContext = 0x32;
