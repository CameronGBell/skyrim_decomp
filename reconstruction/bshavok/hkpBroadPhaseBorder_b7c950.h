// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build names of the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseBorder: EXE_RTTI STANDIN; declared again because the bases of the merged views have no inline destructor, which this function needs
// hkpWorldDeletionListener, hkpPhantomOverlapListener: EXE_RTTI STANDIN; the names of their slots are labelled in the next line
// worldDeletedCallback, worldRemoveAllCallback, collidableAddedCallback, collidableRemovedCallback, hkpCollidableAddedEvent, hkpCollidableRemovedEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldPostSimulationListener, hkReferencedObject, hkArray, removeReference: from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkpPhantom, hkpWorld, hkpEntity: EXE_RTTI STANDIN; only declared here
// world, phantoms, type, postponeAndSortCallbacks, entitiesExitingBroadPhase: CRASHLOGGER_PDB(59818@2026.10.24)
// phantom, i: GUESS(low)
// kNumPhantoms, Slot01, Slot02, MaxPositionExceededCallback, Deactivate, a_event, a_world, a_entity: GUESS(low); the named slots as in hkpBroadPhaseBorder_b7ca40.h and hkpBroadPhaseBorder_b7caa0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpWorld;
struct hkpCollidableAddedEvent;
struct hkpCollidableRemovedEvent;
class hkpEntity;
class hkpPhantom : public hkReferencedObject
{
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener() {}                // 00
    virtual void worldDeletedCallback(hkpWorld* a_world);    // 01
    virtual void worldRemoveAllCallback(hkpWorld* a_world);  // 02
};

class hkpPhantomOverlapListener
{
public:
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent& a_event);      // 00
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent& a_event);  // 01
    virtual ~hkpPhantomOverlapListener() {}                                            // 02
};

// Watches the edges of the broad phase with one phantom on each side.
class hkpBroadPhaseBorder : public hkReferencedObject,
                            public hkpWorldDeletionListener,
                            public hkpPhantomOverlapListener,
                            public hkpWorldPostSimulationListener
{
public:
    // One phantom for each side of the broad phase.
    static constexpr std::size_t kNumPhantoms = 6;

    ~hkpBroadPhaseBorder() override;                                      // 00
    virtual void Slot01();                                                // 01
    virtual void Slot02();                                                // 02
    virtual void MaxPositionExceededCallback(hkpEntity* a_entity);        // 03
    virtual void Deactivate();                                            // 04

    hkpWorld*           world;                      // 28
    hkpPhantom*         phantoms[kNumPhantoms];     // 30
    std::int32_t        type;                       // 60
    hkBool              postponeAndSortCallbacks;   // 64
    hkArray<hkpEntity*> entitiesExitingBroadPhase;  // 68
};
static_assert(offsetof(hkpBroadPhaseBorder, entitiesExitingBroadPhase) == 0x68, "hkpBroadPhaseBorder::entitiesExitingBroadPhase offset");
