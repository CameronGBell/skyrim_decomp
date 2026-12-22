// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorController, CombatBehaviorController::Start, CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMemoryPool, CombatArrayGrower, CombatThreadGrower, CombatThreadSize, CombatThreadArray, gCombatMemInit, gCombatMemPool, InitPool, ReserveBytes, ReserveSlot, ResizeSlot, ReleaseSlot, AppendSlot, AppendUninitialized, RunNode, ClearThreads, unk00, data, capacity, unk0C, size, sizeInfo, owner, rootThread, threads: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorController;

struct CombatMemoryPool
{
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t byteSize, std::uint32_t alignment, bool aligned);
};

extern std::uint32_t gCombatMemInit;
extern CombatMemoryPool gCombatMemPool;

class CombatBehaviorThread
{
public:
    static void* operator new(std::size_t byteSize)
    {
        if (gCombatMemInit != 2) {
            gCombatMemPool.InitPool(&gCombatMemInit);
        }
        return gCombatMemPool.ReserveBytes(byteSize, 0, false);
    }

    CombatBehaviorThread(CombatBehaviorController* controller, CombatBehaviorThread* parent);
    void RunNode(void* node);

    std::uint8_t unk00[0x198];
};
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");

struct CombatArrayGrower
{
    virtual bool ReserveSlot(std::uint32_t minCount, std::uint32_t elementSize) const = 0;
    virtual bool ResizeSlot(std::uint32_t minCount, std::uint32_t currentCount, std::uint32_t growSize,
        std::uint32_t shrinkSize, std::uint32_t elementSize) const = 0;
    virtual void ReleaseSlot() const = 0;
    virtual ~CombatArrayGrower() {}
};

struct CombatThreadArray;

struct CombatThreadGrower : CombatArrayGrower
{
    explicit CombatThreadGrower(CombatThreadArray* target)
        : owner(target)
    {
    }

    bool ReserveSlot(std::uint32_t minCount, std::uint32_t elementSize) const override;
    bool ResizeSlot(std::uint32_t minCount, std::uint32_t currentCount, std::uint32_t growSize,
        std::uint32_t shrinkSize, std::uint32_t elementSize) const override;
    void ReleaseSlot() const override;
    ~CombatThreadGrower() override {}

    CombatThreadArray* owner;
};
static_assert(sizeof(CombatThreadGrower) == 0x10, "CombatThreadGrower size");

struct CombatThreadSize
{
    std::uint32_t AppendSlot(const CombatArrayGrower& grower, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
};

struct CombatThreadArray
{
    bool AppendUninitialized(CombatBehaviorThread**& outSlot)
    {
        std::uint32_t index = sizeInfo.AppendSlot(
            CombatThreadGrower(this), capacity, sizeof(CombatBehaviorThread*));
        if (index != 0xFFFFFFFFu) {
            outSlot = &static_cast<CombatBehaviorThread**>(data)[index];
            return true;
        }
        return false;
    }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    CombatThreadSize sizeInfo;
};
static_assert(offsetof(CombatThreadArray, capacity) == 0x08, "CombatThreadArray::capacity offset");
static_assert(offsetof(CombatThreadArray, sizeInfo) == 0x10, "CombatThreadArray::sizeInfo offset");

class CombatBehaviorController
{
public:
    void ClearThreads();
    void Start(void* rootNode);  // compared: 0x86dac0

    CombatBehaviorThread* rootThread;
    CombatThreadArray threads;
};
static_assert(offsetof(CombatBehaviorController, rootThread) == 0x00, "CombatBehaviorController::rootThread offset");
static_assert(offsetof(CombatBehaviorController, threads) == 0x08, "CombatBehaviorController::threads offset");
