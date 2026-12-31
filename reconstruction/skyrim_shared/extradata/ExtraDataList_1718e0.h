// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function1718e0: GUESS(low); provisional member name
// Extra1718e0, Scope1718e0, allocationTag1718e0: GUESS(low) STANDIN; tagged extra-data removal
// Enter, Leave, Remove, Empty, GetByType, RemoveExtra, saved, lock: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// Lock1718e0, Guard1718e0: GUESS(low) STANDIN; scoped extra-data lock
struct Lock1718e0
{
    void Enter();  // callee at 0xce32d0
    void Leave();  // callee at 0xce3520
};

// Holds the lock for a scope.
struct Guard1718e0
{
    Lock1718e0* lock;

    explicit Guard1718e0(Lock1718e0* a_lock) : lock(a_lock) { lock->Enter(); }
    ~Guard1718e0()
    {
        if (lock) {
            lock->Leave();
        }
    }
};

extern __declspec(thread) unsigned allocationTag1718e0;

// Sets this thread's allocation tag for a scope.
struct Scope1718e0
{
    unsigned saved;

    explicit Scope1718e0(unsigned value) : saved(allocationTag1718e0) { allocationTag1718e0 = value; }
    ~Scope1718e0() { allocationTag1718e0 = saved; }
};

struct Extra1718e0
{
    void Remove(void* value);  // callee at 0x1867e0
    bool Empty();              // callee at 0x1868e0
};

class ExtraDataList
{
public:
    std::uint8_t unknown00[0x18];
    Lock1718e0 lock;
    Extra1718e0* GetByType(unsigned type);  // callee at 0x17e840
    void RemoveExtra(Extra1718e0* extra, bool destroy);  // callee at 0x17fa30

    void Function1718e0(void* value);
};
