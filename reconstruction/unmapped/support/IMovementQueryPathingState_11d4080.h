// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// IMovementQueryPathingState, IMovementQueryPathingState::Func3_1410C1690, BSReadWriteLock_11d4080, ReadLockGuard_11d4080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSReadWriteLock_11d4080
{
    void LockForRead();
    void UnlockForRead();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(BSReadWriteLock_11d4080) == 0x08, "BSReadWriteLock_11d4080 size");

struct ReadLockGuard_11d4080
{
    explicit ReadLockGuard_11d4080(BSReadWriteLock_11d4080* a_lock) :
        lock(a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard_11d4080()
    {
        if (lock != nullptr)
        {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock_11d4080* lock;  // 00
};

class IMovementQueryPathingState
{
public:
    std::uint32_t Func3_1410C1690(const std::uint64_t* a_key);  // compared: 0x11d4080

    std::uint8_t unk00[0x28];          // 00
    std::uint32_t state28;             // 28
    std::uint32_t unk2C;               // 2C
    std::uint64_t key30;               // 30
    std::uint8_t unk38[0x10];          // 38
    BSReadWriteLock_11d4080 lock48;    // 48
};
static_assert(offsetof(IMovementQueryPathingState, state28) == 0x28, "state28 offset");
static_assert(offsetof(IMovementQueryPathingState, key30) == 0x30, "key30 offset");
static_assert(offsetof(IMovementQueryPathingState, lock48) == 0x48, "lock48 offset");
