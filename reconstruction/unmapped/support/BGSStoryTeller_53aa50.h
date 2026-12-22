// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSStoryTeller, BGSStoryTeller::BeginStartUpQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// gStoryMemContext_tls_0x768, StoryMemContextGuard, StorySpinLock, gStorySpinLock, LockStorySpinLock, StorySpinLockGuard, StoryQuest, StoryHeapAllocator, StoryArrayBase, StoryQuestArray, StoryAllocFunctorBase, StoryAllocFunctor, GetCurrentThreadId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
extern __declspec(thread) std::uint32_t gStoryMemContext_tls_0x768;

class StoryMemContextGuard
{
public:
    explicit StoryMemContextGuard(std::uint32_t context)
        : previousContext(gStoryMemContext_tls_0x768)
    {
        gStoryMemContext_tls_0x768 = context;
    }

    ~StoryMemContextGuard()
    {
        gStoryMemContext_tls_0x768 = previousContext;
    }

private:
    std::uint32_t previousContext;
};
static_assert(sizeof(StoryMemContextGuard) == 0x04, "StoryMemContextGuard size");

struct StorySpinLock
{
    std::uint32_t owner00;
    long count04;
};
static_assert(offsetof(StorySpinLock, count04) == 0x04, "count04 offset");
static_assert(sizeof(StorySpinLock) == 0x08, "StorySpinLock size");

extern StorySpinLock gStorySpinLock;
extern "C" void LockStorySpinLock(StorySpinLock* lock, std::uint32_t hint);

class StorySpinLockGuard
{
public:
    explicit StorySpinLockGuard(StorySpinLock* target)
        : lock(target)
    {
        LockStorySpinLock(lock, 0);
    }

    ~StorySpinLockGuard()
    {
        // Fence reads before checking spin-lock ownership on unlock.
        _mm_lfence();
        if (lock->owner00 == GetCurrentThreadId())
        {
            if (lock->count04 == 1)
            {
                lock->owner00 = 0;
                // Ensure owner reset is globally visible before clearing lock count.
                _mm_mfence();
                // Release the final spin-lock count atomically.
                _InterlockedCompareExchange(&lock->count04, 0, 1);
            }
            else
            {
                // Decrement nested spin-lock ownership count atomically.
                _InterlockedDecrement(&lock->count04);
            }
        }
    }

private:
    StorySpinLock* lock;
};
static_assert(sizeof(StorySpinLockGuard) == 0x08, "StorySpinLockGuard size");

class StoryQuest
{
public:
    void PrepareStartUp();
    void QueueStartUp();
};

struct StoryHeapAllocator
{
    void* buffer00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
};
static_assert(offsetof(StoryHeapAllocator, cap08) == 0x08, "cap08 offset");
static_assert(sizeof(StoryHeapAllocator) == 0x10, "StoryHeapAllocator size");

class StoryAllocFunctorBase
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elemSize) = 0;
    virtual bool Reallocate(std::uint32_t minCap, std::uint32_t front, std::uint32_t shift, std::uint32_t back, std::uint32_t elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~StoryAllocFunctorBase() {}
};

class StoryAllocFunctor : public StoryAllocFunctorBase
{
public:
    explicit StoryAllocFunctor(StoryHeapAllocator* target)
        : allocator08(target)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elemSize) override;
    bool Reallocate(std::uint32_t minCap, std::uint32_t front, std::uint32_t shift, std::uint32_t back, std::uint32_t elemSize) override;
    void Deallocate() override;
    ~StoryAllocFunctor() override {}

    StoryHeapAllocator* allocator08;
};
static_assert(offsetof(StoryAllocFunctor, allocator08) == 0x08, "allocator08 offset");
static_assert(sizeof(StoryAllocFunctor) == 0x10, "StoryAllocFunctor size");

struct StoryArrayBase
{
    std::uint32_t ReserveSlot(const StoryAllocFunctorBase& functor, std::uint32_t cap, std::uint32_t elemSize);

    std::uint32_t size00;
    std::uint32_t unk04;
};
static_assert(sizeof(StoryArrayBase) == 0x08, "StoryArrayBase size");

struct StoryQuestArray : public StoryHeapAllocator, public StoryArrayBase
{
    static void ConstructElem(StoryQuest** dst, StoryQuest* const& quest)
    {
        *dst = quest;
    }

    void PushBack(StoryQuest* const& quest)
    {
        const std::uint32_t idx = ReserveSlot(StoryAllocFunctor(this), cap08, sizeof(StoryQuest*));
        if (idx != ~0U)
        {
            StoryQuest** const base = static_cast<StoryQuest**>(buffer00);
            ConstructElem(base + idx, quest);
        }
    }
};
static_assert(offsetof(StoryQuestArray, size00) == 0x10, "size00 offset");

class BGSStoryTeller
{
public:
    void BeginStartUpQuest(StoryQuest* quest);

    std::uint8_t unk00[0x40];
    StoryQuestArray queuedQuests40;
};
static_assert(offsetof(BGSStoryTeller, queuedQuests40) == 0x40, "queuedQuests40 offset");
