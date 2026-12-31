// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction: EXE_RTTI
// hkpEntity, hkpConstraintInstance, hkpEaseConstraintsAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEaseConstraintsAction::duration, hkpEaseConstraintsAction::timePassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintFilter, IsWanted, CollectSupportedConstraints, CollectConstraints, SaveOriginalValues, constraints, originalValues: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpArrayAction (hkpAction)
// hkpArrayAction::world, hkpArrayAction::island, hkpArrayAction::userData, hkpArrayAction::name, hkpArrayAction::entities: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpEntity;
class hkpConstraintInstance;

class hkpArrayAction : public hkReferencedObject
{
public:
    hkpArrayAction(const hkArray<hkpEntity*>& a_entities, std::uint64_t a_userData);  // callee at 0xca1800
    virtual ~hkpArrayAction();

    void*               world;     // 10
    void*               island;    // 18
    std::uint64_t       userData;  // 20
    char*               name;      // 28
    hkArray<hkpEntity*> entities;  // 30
};

class ConstraintFilter
{
public:
    virtual bool IsWanted(const hkpConstraintInstance* a_constraint) = 0;
};

class CollectSupportedConstraints : public ConstraintFilter
{
public:
    bool IsWanted(const hkpConstraintInstance* a_constraint) override;
};

void CollectConstraints(const hkArray<hkpEntity*>& a_entities, hkArray<hkpConstraintInstance*>& a_constraintsOut, ConstraintFilter& a_filter);  // callee at 0xbad3c0
void SaveOriginalValues(hkArray<float>& a_valuesOut, const hkArray<hkpConstraintInstance*>& a_constraints);                                    // callee at 0xc41000

class hkpEaseConstraintsAction : public hkpArrayAction
{
public:
    hkpEaseConstraintsAction(const hkArray<hkpEntity*>& a_entities, std::uint64_t a_userData);
    virtual ~hkpEaseConstraintsAction();

    float                           duration;        // 40
    float                           timePassed;      // 44
    hkArray<hkpConstraintInstance*> constraints;     // 48
    hkArray<float>                  originalValues;  // 58
};
