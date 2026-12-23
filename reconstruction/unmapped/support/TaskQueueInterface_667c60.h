// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaskQueueInterface, TaskQueueInterface::QueueUpdateNiObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskMemCtx, TaskSpinLock, TaskSpinLockGuard, TaskSpinLockGuard_Init, TaskUpdateData, TaskNiObject, TaskAllocBase, TaskArrayCount, TaskAllocFunctor, g_taskMemTag, g_taskUseQueue, g_taskQueueLock, g_taskQueueData, g_taskQueueCap, g_taskQueueCount, Grow, Update, prev, owningThread, lockCount, lock, time, flags, refCount08, size00, arrayPtr08, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_taskMemTag;

struct TaskMemCtx
{
    explicit TaskMemCtx(std::uint32_t a_tag)
    {
        prev = g_taskMemTag;
        g_taskMemTag = a_tag;
    }

    ~TaskMemCtx()
    {
        g_taskMemTag = prev;
    }

    std::uint32_t prev;
};

struct TaskSpinLock
{
    std::uint32_t owningThread;
    long lockCount;
};
static_assert(sizeof(TaskSpinLock) == 0x08, "TaskSpinLock size");

struct TaskSpinLockGuard;
extern "C" void TaskSpinLockGuard_Init(TaskSpinLockGuard* a_self, TaskSpinLock* a_lock);

struct TaskSpinLockGuard
{
    explicit TaskSpinLockGuard(TaskSpinLock* a_lock)
    {
        TaskSpinLockGuard_Init(this, a_lock);
    }

    ~TaskSpinLockGuard()
    {
        TaskSpinLock* const target = lock;
        if (target != nullptr) {
            _mm_lfence();  // load fence before reading lock owner
            const std::uint32_t tid = GetCurrentThreadId();
            if (target->owningThread == tid) {
                if (target->lockCount == 1) {
                    target->owningThread = 0u;
                    _mm_mfence();  // full fence after clearing lock owner
                    // Atomically release the last recursive task-queue spin lock.
                    _InterlockedCompareExchange(&target->lockCount, 0, 1);
                } else {
                    // Atomically decrement recursive task-queue spin-lock depth.
                    _InterlockedDecrement(&target->lockCount);
                }
            }
        }
    }

    TaskSpinLock* lock;
};
static_assert(sizeof(TaskSpinLockGuard) == 0x08, "TaskSpinLockGuard size");

struct TaskUpdateData
{
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(TaskUpdateData) == 0x08, "TaskUpdateData size");

class TaskNiObject
{
public:
    void Update(TaskUpdateData* a_data);

    std::uint8_t unk00[0x08];
    long refCount08;
};
static_assert(offsetof(TaskNiObject, refCount08) == 0x08, "TaskNiObject::refCount08 offset");

struct TaskAllocBase
{
    virtual ~TaskAllocBase() {}
};

struct TaskArrayCount
{
    std::uint32_t Grow(TaskAllocBase* a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size00;
};
static_assert(sizeof(TaskArrayCount) == 0x04, "TaskArrayCount size");

struct TaskAllocFunctor : TaskAllocBase
{
    explicit TaskAllocFunctor(void* a_arrayPtr)
        : arrayPtr08(a_arrayPtr)
    {}

    ~TaskAllocFunctor() override {}

    void* arrayPtr08;
};
static_assert(offsetof(TaskAllocFunctor, arrayPtr08) == 0x08, "TaskAllocFunctor::arrayPtr08 offset");

extern std::uint8_t g_taskUseQueue;
extern TaskSpinLock g_taskQueueLock;
extern TaskNiObject** g_taskQueueData;
extern std::uint32_t g_taskQueueCap;
extern TaskArrayCount g_taskQueueCount;

class TaskQueueInterface
{
public:
    void QueueUpdateNiObject(TaskNiObject* a_obj);  // compared: 0x667c60
};
