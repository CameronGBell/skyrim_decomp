// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; run-time type names; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// hkpSafeEaseConstraintsAction, hkpEaseConstraintsAction, hkpConstraintListener: EXE_RTTI
// duration, timePassed, originalConstraints, originalLimits, hkpArrayAction::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintListener::ConstraintAddedCallback, hkpConstraintListener::ConstraintRemovedCallback, hkpConstraintInstance::listeners: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity, hkpSimulationIsland, hkpWorld, world, island, userData, name: CRASHLOGGER_PDB(59818@2026.10.24)
// FindListener: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AddConstraintListener, a_entities, a_duration: GUESS(low)
// Adapted bodies: FindListener, after the merged bshavok/hkpConstraintInstance_b63bc0.cpp
#pragma once

#include "bshavok/hkArray.h"
#include "bshavok/hkpConstraintInstance_b63bc0.h"

#include <cstddef>
#include <cstdint>

class hkpEntity;
class hkpSimulationIsland;
class hkpWorld;
// Told about the constraints it was added to. Only the first three functions of its table are named.
class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener() {}                                         // 00
    virtual void ConstraintAddedCallback(hkpConstraintInstance* a_constraint);    // 01
    virtual void ConstraintRemovedCallback(hkpConstraintInstance* a_constraint);  // 02
};

// An action on a list of bodies that loosens the limits of their constraints and eases them back over a time. The merged
// hkpEaseConstraintsAction_c41450.h declares the class without the constructor.
class hkpEaseConstraintsAction : public hkReferencedObject
{
public:
    hkpEaseConstraintsAction(const hkArray<hkpEntity*>& a_entities, float a_duration);  // callee at 0xc40d80
    ~hkpEaseConstraintsAction() override;                                              // callee at 0xc41450

    hkpWorld*                       world;                // 10
    hkpSimulationIsland*            island;               // 18
    std::uint64_t                   userData;             // 20
    hkStringPtr                     name;                 // 28
    hkArray<hkpEntity*>             entities;             // 30
    float                           duration;             // 40
    float                           timePassed;           // 44
    hkArray<hkpConstraintInstance*> originalConstraints;  // 48
    hkArray<float>                  originalLimits;       // 58
};
static_assert(offsetof(hkpEaseConstraintsAction, originalConstraints) == 0x48, "hkpEaseConstraintsAction originalConstraints offset");
static_assert(sizeof(hkpEaseConstraintsAction) == 0x68, "hkpEaseConstraintsAction size");

// The same action, which also listens to the constraints, so that it can stop when one of them is removed.
class hkpSafeEaseConstraintsAction : public hkpEaseConstraintsAction, public hkpConstraintListener
{
public:
    hkpSafeEaseConstraintsAction(const hkArray<hkpEntity*>& a_entities, float a_duration);  // compared: 0x10a0350
    ~hkpSafeEaseConstraintsAction() override;                                              // compared: 0x10a0410
};

// Adds a listener to a constraint. It is a member function of the constraint; the merged class does not declare it.
void AddConstraintListener(hkpConstraintInstance* a_constraint, hkpConstraintListener* a_listener);  // callee at 0xb63b30
