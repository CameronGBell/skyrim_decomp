// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTaskManager: CRASHLOGGER_PDB(59818@2026.10.24)
// PopTask, TaskSpinLock, TaskSpinLockGuard, AcquireTaskSpinLock, TaskObj, TaskSmartPtr, TaskNode, TaskHasherVTable, TaskHasher, TaskBucket: GUESS(low)
// GetCurrentThreadId: STANDIN OBSERVED; Win32 import of the image, declared locally
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();

struct TaskSpinLock
{
    std::uint32_t ownerThread00;
    long lockCount04;
};

static_assert(offsetof(TaskSpinLock, ownerThread00) == 0x00, "layout");
static_assert(offsetof(TaskSpinLock, lockCount04) == 0x04, "layout");

struct TaskSpinLockGuard;
extern "C" void AcquireTaskSpinLock(TaskSpinLockGuard* a_guard, TaskSpinLock* a_lock);

struct TaskSpinLockGuard
{
    TaskSpinLock* lock00;

    explicit TaskSpinLockGuard(TaskSpinLock* a_lock)
    {
        AcquireTaskSpinLock(this, a_lock);
    }

    ~TaskSpinLockGuard()
    {
        TaskSpinLock* lock = lock00;
        if (lock != nullptr) {
            // Load fence before checking lock owner thread
            _mm_lfence();
            if (lock->ownerThread00 == GetCurrentThreadId()) {
                if (lock->lockCount04 == 1) {
                    lock->ownerThread00 = 0u;
                    // Memory fence before releasing spin lock count
                    _mm_mfence();
                    // Compare-exchange final lock count to zero
                    const long prev = _InterlockedCompareExchange(&lock->lockCount04, 0, 1);
                    (void)prev;
                } else {
                    // Decrement nested spin lock acquisition count
                    const long remaining = _InterlockedDecrement(&lock->lockCount04);
                    (void)remaining;
                }
            }
        }
    }
};

class TaskObj
{
public:
    virtual void Destroy(std::uint32_t a_flags);

    long refCount08;
};

static_assert(offsetof(TaskObj, refCount08) == 0x08, "layout");

struct TaskSmartPtr
{
    TaskObj* ptr00;

    void Assign(const TaskSmartPtr& a_rhs)
    {
        TaskObj* oldPtr = ptr00;
        TaskObj* newPtr = a_rhs.ptr00;
        if (oldPtr != newPtr) {
            if (newPtr != nullptr) {
                // Increment target task reference count atomically
                _InterlockedIncrement(&newPtr->refCount08);
            }
            ptr00 = newPtr;
            if (oldPtr != nullptr) {
                // Decrement replaced task reference count atomically
                const long remaining = _InterlockedDecrement(&oldPtr->refCount08);
                if (remaining == 0) {
                    oldPtr->Destroy(1u);
                }
            }
        }
    }
};

struct TaskNode
{
    std::uint64_t unk00;
    TaskSmartPtr task08;
    std::atomic<std::uintptr_t> next10;
};

static_assert(offsetof(TaskNode, task08) == 0x08, "layout");
static_assert(offsetof(TaskNode, next10) == 0x10, "layout");

struct TaskHasher;

struct TaskHasherVTable
{
    std::uint8_t unk00[0x40];
    std::uint32_t (*hashKey40)(TaskHasher*, void*);
};

static_assert(offsetof(TaskHasherVTable, hashKey40) == 0x40, "layout");

struct TaskHasher
{
    const TaskHasherVTable* vtable00;
};

struct TaskBucket
{
    TaskHasher* hasher00;
    void** slot08;
    void** slot10;
    void** slot18;
    std::uint64_t unk20;
    std::uintptr_t current28;

    bool FindNode(std::uint32_t a_hash, void* a_key);
};

static_assert(offsetof(TaskBucket, slot08) == 0x08, "layout");
static_assert(offsetof(TaskBucket, slot10) == 0x10, "layout");
static_assert(offsetof(TaskBucket, slot18) == 0x18, "layout");
static_assert(offsetof(TaskBucket, current28) == 0x28, "layout");

class BSTaskManager
{
public:
    std::uint8_t unk00[0x34];
    TaskSpinLock lock34;

    TaskBucket* GetBucket();
    bool PopTask(void* a_key, TaskSmartPtr* a_outTask);
};

static_assert(offsetof(BSTaskManager, lock34) == 0x34, "layout");
