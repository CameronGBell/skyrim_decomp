// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEndOfStepCallbackUtil, hkpSimpleConstraintContactMgr, hkpContactMgr, hkpSimulationIsland, hkpConstraintInstance: EXE_RTTI STANDIN; only what this function needs is declared here; the merged views of the manager are over another hkReferencedObject
// isInActiveIslandsArray, activeMark: CRASHLOGGER_PDB(59818@2026.10.24)
// PairOrder_b81280, getConstraintInstance, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low)
// getSimulationIsland, unk00, fireCallbacks, removeCollisions, removeAddedCollisions, mergeCollisions, g_timerEndOfStepCallbacks, a_removed, a_added, a_collisions, a_info, a_source: GUESS(low)
// Body_b81110, Settings_b81110, Atom_b81110, bodyA, bodyB, unk38, settings, flags, unk10, atom: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCollisionCallbackUtil_b5c5c0.h"
#include "bshavok/hkDefaultMemoryTracker_abde70.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

// The name of the timer around the callbacks of the end of a step.
extern const char g_timerEndOfStepCallbacks[];  // 0x19f6418

// A group of objects that touch and are simulated together. The merged views of the island stand on another hkReferencedObject.
class hkpSimulationIsland
{
public:
    std::uint8_t unk00[0x32];                 // 00
    std::uint8_t isInActiveIslandsArray : 2;  // 32, bit 0
    std::uint8_t activeMark : 2;              // 32, bit 2
};

struct Body_b81110;
struct Atom_b81110;
struct Settings_b81110
{
    std::uint8_t unk00[0x22];
    std::uint8_t flags;
};

class hkpConstraintInstance
{
public:
    std::uint8_t unk00[0x28];
    Body_b81110* bodyA;
    Body_b81110* bodyB;
    std::uint8_t unk38[0x28];
    Settings_b81110* settings;

    // The island of the first object, or of the second one when the first is fixed.
    hkpSimulationIsland* getSimulationIsland();  // callee at 0xb63a80, matched as ValueChecks::SelectValue_b63a80 in leaves/ValueChecks
};

class hkpContactMgr : public hkReferencedObject
{
};

// The slots in front of getConstraintInstance are not used here.
class hkpSimpleConstraintContactMgr : public hkpContactMgr
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual hkpConstraintInstance* getConstraintInstance();  // 10

    std::uint8_t unk10[0x58];
    Atom_b81110* atom;

    void fireCallbacks(void* a_info, std::int32_t a_source);  // callee at 0xb81110
};

// The order of the added contacts; only the sort calls it. Its body is merged with the sort in FreeFunction_b814a0.
struct PairOrder_b81280
{
    bool operator()(const Element20_b5c710& a_left, const Element20_b5c710& a_right) const;
};

// Takes the removed contacts out of the added ones, and out of the waiting ones.
void removeAddedCollisions(hkArray<Element18_b5c710>& a_removed, hkArray<Element20_b5c710>& a_added);       // callee at 0xb81930
void removeCollisions(hkArray<Element18_b5c710>& a_removed, hkArray<Element18_b5c710>& a_collisions);       // callee at 0xb81660
void mergeCollisions(hkArray<Element20_b5c710>& a_added, hkArray<Element18_b5c710>& a_collisions);          // callee at 0xb81c60
