// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpEntity, owner, data, constraintModifiers, entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kConstraintMemoryContext: GUESS(low)
// bhkConstraint comes from the included header. CrashLogger calls the two functions PathingRequestFlee::Func5 and Func6,
// but they are in slots 32 and 33 of the tables of bhkConstraint and its subclasses.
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

// The thread's allocation context while a constraint changes its bodies.
constexpr std::uint32_t kConstraintMemoryContext = 0x32;
