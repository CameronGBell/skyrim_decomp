// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1387340, GetShared_1387340, AcquireLock_1387340, ReleaseLock_1387340, LockGuard_1387340, Source_1387340, State_1387340, lock, unk00, source, unk29, flag38, flag39, unk3A, a_lock, a_state, a_flag, sp, guard: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

void AcquireLock_1387340(void** a_lock);  // external: 0x13821f0
void ReleaseLock_1387340(void** a_lock);  // external: 0x1382250

// Holds a mutex pointer for the lifetime of a scope.
class LockGuard_1387340
{
public:
    explicit LockGuard_1387340(void** a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_1387340(lock);
        }
    }

    ~LockGuard_1387340()
    {
        if (lock != nullptr) {
            ReleaseLock_1387340(lock);
        }
    }

private:
    void** lock;  // 00
};

// Subobject that yields a shared handle when active.
struct Source_1387340
{
    std::shared_ptr<void> GetShared_1387340();  // external: 0x14132d0
};

// State block holding the source handle, atomic status flags, and synchronization lock.
struct State_1387340
{
    std::uint8_t      unk00[0x28];  // 00
    Source_1387340    source;       // 28
    std::uint8_t      unk29[0x0F];  // 29
    std::atomic<bool> flag38;       // 38
    std::atomic<bool> flag39;       // 39
    std::uint8_t      unk3A[0x56];  // 3A
    void*             lock;         // 90
};
static_assert(offsetof(State_1387340, source) == 0x28, "State_1387340::source offset");
static_assert(offsetof(State_1387340, flag38) == 0x38, "State_1387340::flag38 offset");
static_assert(offsetof(State_1387340, flag39) == 0x39, "State_1387340::flag39 offset");
static_assert(offsetof(State_1387340, lock) == 0x90, "State_1387340::lock offset");

// Updates the state flag under the lock when a handle is available and allowed.
bool Function1387340(State_1387340* a_state, bool a_flag);  // compared: 0x1387340
