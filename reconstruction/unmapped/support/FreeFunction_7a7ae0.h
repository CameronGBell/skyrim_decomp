// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7a7ae0: GUESS(low)
// ReadLock7a7ae0, ReadGuard7a7ae0, Obj7a7ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadLock7a7ae0 {
    void LockForRead();    // external: 0xce3250
    void UnlockForRead();  // external: 0xce3510
};

struct ReadGuard7a7ae0 {
    explicit ReadGuard7a7ae0(ReadLock7a7ae0* a_lock) : lock(a_lock)
    {
        lock->LockForRead();
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    ~ReadGuard7a7ae0() noexcept
    {
        if (lock != nullptr) {
            lock->UnlockForRead();
        }
    }

    ReadLock7a7ae0* lock;
};

struct Obj7a7ae0 {
    std::uint8_t unk00[0x28];
    ReadLock7a7ae0 lock28;
    std::uint8_t unk29[0x17];
    std::uint8_t data40;
};
static_assert(offsetof(Obj7a7ae0, lock28) == 0x28, "Obj7a7ae0::lock28 offset");
static_assert(offsetof(Obj7a7ae0, data40) == 0x40, "Obj7a7ae0::data40 offset");

void* Function7a7ae0(Obj7a7ae0* a_obj);  // compared: 0x7a7ae0
