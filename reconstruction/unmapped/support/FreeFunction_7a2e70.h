// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7a2e70, Obj_7a2e70, ReadWriteLock_7a2e70, ReadLockGuard_7a2e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadWriteLock_7a2e70 {
    void LockForRead();
    void UnlockForRead();
    std::uint8_t unk00[0x8];
};

struct ReadLockGuard_7a2e70 {
    ReadWriteLock_7a2e70* lock;
    explicit ReadLockGuard_7a2e70(ReadWriteLock_7a2e70* a_lock) : lock(a_lock)
    {
        lock->LockForRead();
    }
    ~ReadLockGuard_7a2e70()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }
};

struct Obj_7a2e70 {
    std::uint8_t unk00[0x30];
    std::uint8_t data30[0x20];
    ReadWriteLock_7a2e70 lock50;
};
static_assert(offsetof(Obj_7a2e70, data30) == 0x30, "Obj_7a2e70::data30 offset");
static_assert(offsetof(Obj_7a2e70, lock50) == 0x50, "Obj_7a2e70::lock50 offset");

void* Function7a2e70(Obj_7a2e70* a_obj);
