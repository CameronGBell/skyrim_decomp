// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through the included headers, the sibling decompilation and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBreakableConstraintData: EXE_RTTI; the partial view of hkpBreakableConstraintData_b76750.h ends before the members used here
// hkpConstraintData, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because its merged header declares the shorter hkpBreakableConstraintData
// hkpConstraintOwner, hkpConstraintInfo, constraintInfo, hkConstraintInternal, callbackRequest, runtime, hkpConstraintBrokenEvent, hkpConstraintRepairedEvent, hkClass, hkpConstraintTrackerData, world, constraintInstance, eventSource, eventSourceDetails, actualImpulse, impulseLimit, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSimulationIsland: GUESS(medium); the constraint owner that has a world
// hkpWorld: EXE_RTTI
// SetBroken, OnConstraintBroken, OnConstraintRepaired, brokenOffset, solverResultLimit, unk18, unk3A, unk00, unk23, kCallbackRequest04, a_instance, a_broken, a_impulse, a_event: GUESS(low)
// Ownerb82550, Ownerb82550::Functionb82550, Ownerb826b0, Ownerb826b0::Functionb826b0: GUESS(low) STANDIN; declared again because their headers bring another hkpConstraintInstance
// g_unk3263b30: GUESS(low) STANDIN; from unmapped/support/Objb50b90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkpConstraintInstance_b63bc0.h"

class hkpWorld;
struct hkClass;
struct hkpConstraintTrackerData;

// The part of a constraint that exists while the constraint is in a world.
struct hkConstraintInternal
{
    // guess: bit 2 of callbackRequest; set while the constraint is whole.
    static constexpr std::uint8_t kCallbackRequest04 = 0x04;

    std::uint8_t unk00[0x22];      // 00
    std::uint8_t callbackRequest;  // 22
    std::uint8_t unk23[0xD];       // 23
    std::uint8_t* runtime;         // 30
};
static_assert(offsetof(hkConstraintInternal, runtime) == 0x30, "hkConstraintInternal::runtime offset");

struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};

class hkpConstraintOwner : public hkReferencedObject
{
public:
    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

// Partial view: only the world is declared.
class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    hkpWorld* world;  // 20
};
static_assert(offsetof(hkpSimulationIsland, world) == 0x20, "hkpSimulationIsland::world offset");

struct hkpConstraintRepairedEvent
{
    hkpWorld*                 world;               // 00
    hkpConstraintInstance*    constraintInstance;  // 08
    const hkClass*            eventSource;         // 10
    hkpConstraintTrackerData* eventSourceDetails;  // 18
};
static_assert(sizeof(hkpConstraintRepairedEvent) == 0x20, "hkpConstraintRepairedEvent size");

struct hkpConstraintBrokenEvent
{
    hkpWorld*                 world;               // 00
    hkpConstraintInstance*    constraintInstance;  // 08
    const hkClass*            eventSource;         // 10
    hkpConstraintTrackerData* eventSourceDetails;  // 18
    float                     actualImpulse;       // 20
    float                     impulseLimit;        // 24
};
static_assert(sizeof(hkpConstraintBrokenEvent) == 0x28, "hkpConstraintBrokenEvent size");

// Partial view: only the two calls that tell the listeners of the world are declared.
class hkpWorld
{
public:
    void OnConstraintBroken(hkpConstraintBrokenEvent* a_event);      // callee at 0xb6adc0, merged as Ownerb6adc0::Functionb6adc0
    void OnConstraintRepaired(hkpConstraintRepairedEvent* a_event);  // callee at 0xb6af30, merged as Ownerb6af30::Functionb6af30
};

// Tells the listeners of the constraint that it is breaking.
class Ownerb82550
{
public:
    static void Functionb82550(hkpConstraintBrokenEvent* a_event);
};

// Tells the listeners of the constraint that it is repaired.
class Ownerb826b0
{
public:
    static void Functionb826b0(hkpConstraintRepairedEvent* a_event);
};

// guess: the class description that events of a breakable constraint name as their source.
extern std::uint8_t g_unk3263b30;

// Partial view: only the virtual destructor of the base is declared; other slots are left out.
class hkpConstraintData : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
};

// Partial view: later members may exist.
class hkpBreakableConstraintData : public hkpConstraintData
{
public:
    // Marks the constraint of a_instance as broken or whole and tells its listeners and those of its world.
    void SetBroken(hkpConstraintInstance* a_instance, hkBool a_broken, float a_impulse);  // compared: 0xb760c0

    std::uint8_t  unk18[0x20];        // 18
    std::uint16_t brokenOffset;       // 38: of the broken flag in the runtime of the constraint
    std::uint16_t unk3A;              // 3A
    float         solverResultLimit;  // 3C
};
static_assert(offsetof(hkpBreakableConstraintData, brokenOffset) == 0x38, "hkpBreakableConstraintData::brokenOffset offset");
static_assert(offsetof(hkpBreakableConstraintData, solverResultLimit) == 0x3C, "hkpBreakableConstraintData::solverResultLimit offset");
