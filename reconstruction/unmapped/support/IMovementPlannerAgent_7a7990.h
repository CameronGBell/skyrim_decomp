// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementPlannerAgent: CRASHLOGGER_PDB(59818@2026.10.24)
// Func1_1406FF090, PlannerLock_7a7990, PlannerReadGuard_7a7990, PlannerBlock_7a7990, PlannerState_7a7990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlannerLock_7a7990
{
    void LockForRead();    // 0xce3250
    void UnlockForRead();  // 0xce3510

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(PlannerLock_7a7990) == 0x08, "PlannerLock_7a7990 size");

struct PlannerReadGuard_7a7990
{
    explicit PlannerReadGuard_7a7990(PlannerLock_7a7990* a_lock)
        : lock(a_lock)
    {
        lock->LockForRead();
    }

    ~PlannerReadGuard_7a7990()
    {
        if (lock != nullptr) {
            lock->UnlockForRead();
        }
    }

    PlannerLock_7a7990* lock;  // 0x00
};

struct PlannerBlock_7a7990
{
    float v0;  // 0x00
    float v1;  // 0x04
    float v2;  // 0x08
    float v3;  // 0x0C
};
static_assert(sizeof(PlannerBlock_7a7990) == 0x10, "PlannerBlock_7a7990 size");

struct PlannerState_7a7990
{
    float scaleA;               // 0x00
    PlannerBlock_7a7990 block;  // 0x04
    float scaleB;               // 0x14
    float x;                    // 0x18
    float y;                    // 0x1C
    float z;                    // 0x20
};
static_assert(offsetof(PlannerState_7a7990, block) == 0x04, "block offset");
static_assert(offsetof(PlannerState_7a7990, scaleB) == 0x14, "scaleB offset");
static_assert(offsetof(PlannerState_7a7990, x) == 0x18, "x offset");
static_assert(offsetof(PlannerState_7a7990, y) == 0x1C, "y offset");
static_assert(offsetof(PlannerState_7a7990, z) == 0x20, "z offset");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 0x00
    void Func1_1406FF090(void* a_unused, PlannerState_7a7990* a_out);  // compared: 0x7a7990

    std::uint8_t unk08[0x08];   // 0x08
    PlannerLock_7a7990 lock;    // 0x10
    PlannerBlock_7a7990 block;  // 0x18
    float x;                    // 0x28
    float y;                    // 0x2C
    float z;                    // 0x30
};
static_assert(offsetof(IMovementPlannerAgent, lock) == 0x10, "lock offset");
static_assert(offsetof(IMovementPlannerAgent, block) == 0x18, "block offset");
static_assert(offsetof(IMovementPlannerAgent, x) == 0x28, "x offset");
static_assert(offsetof(IMovementPlannerAgent, y) == 0x2C, "y offset");
static_assert(offsetof(IMovementPlannerAgent, z) == 0x30, "z offset");
