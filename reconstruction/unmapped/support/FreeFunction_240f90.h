// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function240f90, Obj240f90, Lock240f90, ReadGuard240f90, LockForRead240f90, UnlockForRead240f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock240f90 {
    std::uint8_t unk00[0x08];
};

struct Obj240f90 {
    std::uint8_t unk00[0x08];
    void* value08;
    std::uint8_t unk10[0x08];
    Lock240f90 lock18;
};
static_assert(offsetof(Obj240f90, value08) == 0x8, "value08 offset");
static_assert(offsetof(Obj240f90, lock18) == 0x18, "lock18 offset");

void LockForRead240f90(Lock240f90* a_lock);  // callee: 0xce3250
void UnlockForRead240f90(Lock240f90* a_lock);  // callee: 0xce3510

struct ReadGuard240f90 {
    Lock240f90* lock;

    explicit ReadGuard240f90(Lock240f90* a_lock) : lock(a_lock)
    {
        LockForRead240f90(lock);
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    ~ReadGuard240f90() noexcept
    {
        if (lock != nullptr) {
            UnlockForRead240f90(lock);
        }
    }
};

void* Function240f90(Obj240f90* a_obj);  // compared: 0x240f90
