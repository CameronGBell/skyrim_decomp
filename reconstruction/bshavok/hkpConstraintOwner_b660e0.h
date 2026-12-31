// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintOwner: EXE_RTTI
// hkpCollisionAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// CollisionDetail::agent, CollisionDetail::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// AddConstraint, unk10, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Cleanup, UpdateShapeCollectionFilter: GUESS(low); offsets and sizes are from the listing
// CollisionDetail: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// RemoveConstraint, a_constraint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct hkpCollisionInput;

// The owner that agents report their contact constraints to. This one ignores them.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void AddConstraint();
    virtual void RemoveConstraint(hkReferencedObject* a_constraint);  // 04

    void* unk10;  // 10
};

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Cleanup(hkpConstraintOwner& a_owner);
    virtual void UpdateShapeCollectionFilter(const void* a_bodyA, const void* a_bodyB, const void* a_input, hkpConstraintOwner& a_owner);
};

// An agent with the body that it watches.
struct CollisionDetail
{
    hkpCollisionAgent* agent;       // 00
    const void*        collidable;  // 08
};
