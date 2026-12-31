// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner_1304e40, Callback_1304e40, Item_1304e40, SRWLock_1304e40, LockGuard_1304e40, BNetAllocator_1304e40: GUESS(low) STANDIN
// DispatchAll_1304e40, DispatchItem, GetLock_12fd130, AcquireLock_13821f0, ReleaseLock_1382250, GetMap_12fc9c0, Vfn00, Vfn08, callback, lock, unk00, value_type, rebind, other, allocate, deallocate, a_lock, a_item, a_count, a_ptr: GUESS(low) STANDIN
// Allocator3356368, g_allocator3356368, acquire, release: from Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <memory>
#include <vector>

#include "Allocator3356368.h"

struct Item_1304e40
{
    std::uint64_t unk00;  // 00
};

struct SRWLock_1304e40;
SRWLock_1304e40* GetLock_12fd130();                // 0x12fd130
void AcquireLock_13821f0(SRWLock_1304e40* a_lock);  // 0x13821f0
void ReleaseLock_1382250(SRWLock_1304e40* a_lock);  // 0x1382250

// Scoped exclusive SRW lock guard.
struct LockGuard_1304e40
{
    // Acquires the lock if non-null.
    explicit LockGuard_1304e40(SRWLock_1304e40* a_lock) : lock(a_lock)
    {
        if (lock) {
            AcquireLock_13821f0(lock);
        }
    }

    // Releases the lock if non-null.
    ~LockGuard_1304e40()
    {
        if (lock) {
            ReleaseLock_1382250(lock);
        }
    }

    SRWLock_1304e40* lock;  // 00
};

// Custom STL allocator forwarding to g_allocator3356368.
template <typename T>
struct BNetAllocator_1304e40
{
    using value_type = T;

    template <typename U>
    struct rebind
    {
        using other = BNetAllocator_1304e40<U>;
    };

    BNetAllocator_1304e40() = default;

    template <typename U>
    BNetAllocator_1304e40(const BNetAllocator_1304e40<U>&)
    {}

    // Allocates raw storage through g_allocator3356368.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Releases raw storage through g_allocator3356368 when both hooks are set.
    void deallocate(T* a_ptr, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_ptr);
        }
    }
};

// Listener notified with each active item pointer.
struct Callback_1304e40
{
    virtual void Vfn00();
    virtual void Vfn08(const std::shared_ptr<Item_1304e40>& a_item);
};

std::map<std::uint64_t, std::shared_ptr<Item_1304e40>>& GetMap_12fc9c0();  // 0x12fc9c0

// Dispatcher owning the callback pointer at +0x00.
struct Owner_1304e40
{
    // Forwards one item copy to the registered callback.
    void DispatchItem(std::shared_ptr<Item_1304e40> a_item)
    {
        callback->Vfn08(a_item);
    }

    void DispatchAll_1304e40();  // compared: 0x1304e40

    Callback_1304e40* callback;  // 00
};
