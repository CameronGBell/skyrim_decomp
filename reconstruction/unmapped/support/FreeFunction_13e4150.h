// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13e4150, AcquireLock_13e4150, ReleaseLock_13e4150, LockGuard_13e4150, Elem_13e4150, ElemPtr_13e4150, SmallVec_13e4150, Manager_13e4150, Cleanup_13e4150, lock, unk08, flag10, ptr, ctrl, heapBegin, heapEnd, unk10, count, inlineStorage, unk00, items, unk80, a_lock, a_arg, a_mgr, guard, elem: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

void AcquireLock_13e4150(void** a_lock);  // external: 0x13821f0
void ReleaseLock_13e4150(void** a_lock);  // external: 0x1382250

// Holds a mutex pointer for the lifetime of a scope.
class LockGuard_13e4150
{
public:
    explicit LockGuard_13e4150(void** a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_13e4150(lock);
        }
    }

    ~LockGuard_13e4150()
    {
        if (lock != nullptr) {
            ReleaseLock_13e4150(lock);
        }
    }

private:
    void** lock;  // 00
};

// Polymorphic queue item with state flag and optional atomic payload pointer.
struct Elem_13e4150
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual bool VFunc30();

    std::atomic<void*> unk08;   // 08
    std::atomic<bool>  flag10;  // 10
};
static_assert(offsetof(Elem_13e4150, unk08) == 0x08, "Elem_13e4150::unk08 offset");
static_assert(offsetof(Elem_13e4150, flag10) == 0x10, "Elem_13e4150::flag10 offset");

// Two-pointer entry stored in the manager's small vector.
struct ElemPtr_13e4150
{
    Elem_13e4150* ptr;   // 00
    void*         ctrl;  // 08
};
static_assert(sizeof(ElemPtr_13e4150) == 0x10, "ElemPtr_13e4150 size");

// Small-buffer vector storing element pointers inline or on the heap.
struct SmallVec_13e4150
{
    ElemPtr_13e4150* begin()
    {
        if (heapBegin != heapEnd) {
            return heapBegin;
        }
        return inlineStorage;
    }

    ElemPtr_13e4150* end()
    {
        if (heapBegin != heapEnd) {
            return heapBegin + count;
        }
        return inlineStorage + count;
    }

    ElemPtr_13e4150* heapBegin;         // 00
    ElemPtr_13e4150* heapEnd;           // 08
    std::uint64_t    unk10;             // 10
    std::size_t      count;             // 18
    ElemPtr_13e4150  inlineStorage[4];  // 20
};
static_assert(offsetof(SmallVec_13e4150, count) == 0x18, "SmallVec_13e4150::count offset");
static_assert(offsetof(SmallVec_13e4150, inlineStorage) == 0x20, "SmallVec_13e4150::inlineStorage offset");

// Polymorphic manager holding queued elements and a synchronization lock.
struct Manager_13e4150
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28(void* a_arg);
    virtual void VFunc30();
    virtual void VFunc38();

    void Cleanup_13e4150();  // external: 0x1382d40

    std::uint8_t     unk08[0x18];  // 08
    SmallVec_13e4150 items;        // 20
    std::uint8_t     unk80[0x60];  // 80
    void*            lock;         // E0
};
static_assert(offsetof(Manager_13e4150, items) == 0x20, "Manager_13e4150::items offset");
static_assert(offsetof(Manager_13e4150, lock) == 0xE0, "Manager_13e4150::lock offset");

// Cleans up completed items under lock, advances the head element if present, and notifies the manager.
void Function13e4150(Manager_13e4150* a_mgr);  // compared: 0x13e4150
