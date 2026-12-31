// Source exposure: mixed (the pinned image listing and its run-time type information, CrashLogger names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing, with the step helpers from hkpSimulation_b6cee0.h and the vector view from Simulation_b6cdb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAction, hkpSimulationIsland, hkpWorld, hkpContinuousSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStepInfo, startTime, endTime, hkStepInfo::deltaTime, invDeltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, Unk01, Unk02, ApplyAction, unk010, activeIslands, unk050, stepInfo, ApplyActions, unk10, world: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimulationIsland (hkpConstraintOwner); hkpContinuousSimulation (hkpSimulation)
// Adapted bodies: hkStepInfo constructor and Invert from hkpSimulation_b6cee0.h (682f4145f5, MIT).
// hkStepInfo::hkStepInfo, Invert, a_startTime, a_endTime, a_value, quad: GUESS(low); names used in hkpSimulation_b6cee0.h and Simulation_b6cdb0.h
// hkpProcessCollisionInput, collisionInput, pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, blockExecutingPendingOperations, pendingOperationQueueCount, currentTime, currentPsiTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpProcessCollisionInput::stepInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the time step is needed here
// hkpEntity: declared and labelled in hkpEntity_b4b410.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Unk_0C: GUESS(low); the last slot follows hkpContinuousSimulation_10d4650.h
// hkpWorld::islandPostCollideListeners, hkpWorld::solverInfo, hkpSolverInfo, hkpIslandPostCollideListener, numSteps, numMicroSteps, invNumMicroSteps, invNumSteps, entities: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what these functions need is declared
// previousStepResult: CRASHLOGGER_PDB(59818@2026.10.24)
// toiEvents, hkpToiEvent, LockCriticalOperations, UnlockAndAttemptToExecutePendingOperations, Functionb6c110, a_island, a_stepInfo, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Function10d5280, a_input, unk2C, unk3C, unk258: GUESS(low)
// ProcessEntities, Process_10d4790, Process_10d54f0, ProcessOperations_b5c3e0, ProcessBodyOperations_b5c400, a_entities, a_count, a_world, a_flags, unk0D0, unk0FC, unk101, unk114, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct alignas(16) hkStepInfo
{
    // Works out the length of the span and its inverse from the two ends.
    hkStepInfo(float a_startTime, float a_endTime) :
        startTime(a_startTime),
        endTime(a_endTime),
        deltaTime(a_endTime - a_startTime),
        invDeltaTime(Invert(deltaTime))
    {}

    // One divided by the value, or zero for zero.
    static float Invert(float a_value)
    {
        if (a_value == 0.0f) {
            return 0.0f;
        }
        return 1.0f / a_value;
    }

    // The collision input transfers all four timing values together.
    union
    {
        __m128 quad;
        struct
        {
            float startTime;     // 00
            float endTime;       // 04
            float deltaTime;     // 08
            float invDeltaTime;  // 0C
        };
    };
};

class hkpAction : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void ApplyAction(const hkStepInfo& a_stepInfo);
};

class hkpEntity;

class hkpSimulationIsland
{
public:
    std::uint8_t        unk00[0x48];            // 00
    hkArray<hkpAction*> actions;                // 48
    std::uint8_t        unk58[0x8];             // 58
    hkArray<hkpEntity*> entities;               // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

struct hkpProcessCollisionInput
{
    std::uint8_t unk00[0x60];  // 00
    hkStepInfo stepInfo;       // 60
};
static_assert(offsetof(hkpProcessCollisionInput, stepInfo) == 0x60, "collision time step");

// What the constraint solver is told about the time step.
struct hkpSolverInfo
{
    std::uint8_t unk00[0x10C];      // 000
    float        deltaTime;         // 10C
    float        invDeltaTime;      // 110
    std::int32_t numSteps;          // 114
    std::int32_t numMicroSteps;     // 118
    float        invNumMicroSteps;  // 11C
    float        invNumSteps;       // 120
};
static_assert(offsetof(hkpSolverInfo, deltaTime) == 0x10C, "hkpSolverInfo::deltaTime offset");
static_assert(offsetof(hkpSolverInfo, invNumSteps) == 0x120, "hkpSolverInfo::invNumSteps offset");

class hkpIslandPostCollideListener;

class hkpWorld : public hkReferencedObject
{
public:
    void ProcessOperations_b5c3e0();
    void ProcessBodyOperations_b5c400();
    // Tells the listeners that the collision work of an island is done.
    void Functionb6c110(hkpSimulationIsland* a_island, const hkStepInfo& a_stepInfo);  // callee at 0xb6c110

    // Puts off changes to the world until the lock is taken off again.
    void LockCriticalOperations() { ++criticalOperationsLockCount; }

    // Takes off one lock and, when it was the last one, runs what was put off.
    void UnlockAndAttemptToExecutePendingOperations()
    {
        if (--criticalOperationsLockCount == 0 && !blockExecutingPendingOperations) {
            if (pendingOperationsCount) {
                ProcessOperations_b5c3e0();
            }
            if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount) {
                ProcessBodyOperations_b5c400();
            }
        }
    }

    std::uint8_t                  unk010[0x30];   // 010
    hkArray<hkpSimulationIsland*> activeIslands;  // 040
    std::uint8_t                  unk050[0x78];   // 050
    hkpProcessCollisionInput*     collisionInput;  // 0C8
    std::uint8_t unk0D0[0x20];             // 0D0
    int pendingOperationsCount;            // 0F0
    int pendingBodyOperationsCount;        // 0F4
    int criticalOperationsLockCount;       // 0F8
    std::uint8_t unk0FC[4];                // 0FC
    bool blockExecutingPendingOperations;  // 100
    std::uint8_t unk101[0xF];              // 101
    int pendingOperationQueueCount;        // 110
    std::uint8_t unk114[0x134];            // 114
    hkArray<hkpIslandPostCollideListener*> islandPostCollideListeners;  // 248
    std::uint8_t unk258[0x58];             // 258
    hkStepInfo stepInfo;                   // 2B0
    hkpSolverInfo solverInfo;              // 2C0
};
static_assert(offsetof(hkpWorld, stepInfo) == 0x2B0, "world time step");
static_assert(offsetof(hkpWorld, islandPostCollideListeners) == 0x248, "hkpWorld::islandPostCollideListeners offset");

struct hkpToiEvent;

class hkpContinuousSimulation : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Unk_0C(hkpEntity**, int, hkpWorld*, unsigned);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    // guess: does the collision work for the time span.
    virtual void Slot11(const hkStepInfo& a_stepInfo);  // 11
    void Function10d5280(hkpSimulationIsland* a_island, hkpProcessCollisionInput* a_input);  // callee at 0x10d5280
    void ProcessEntities(hkpEntity** a_entities, int a_count, hkpWorld* a_world, unsigned a_flags);
    void Process_10d4790(hkpEntity**, int, hkpWorld*, void*);
    void Process_10d54f0(hkpEntity**, int, hkpProcessCollisionInput*);
    void ApplyActions();

    std::uint8_t unk10[0x8];  // 10
    hkpWorld* world;
    std::uint8_t unk20[4];
    float currentTime;
    float currentPsiTime;
    std::uint8_t unk2C[0xC];
    std::uint32_t previousStepResult;  // 38
    std::uint8_t unk3C[4];
    hkArray<hkpToiEvent> toiEvents;    // 40
};
