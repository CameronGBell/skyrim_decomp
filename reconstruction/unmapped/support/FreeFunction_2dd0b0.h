// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2dd0b0, RefObject_2dd0b0, SmartPtr_2dd0b0, Handle_2dd0b0, MapItem_2dd0b0, Map_2dd0b0: GUESS(low) STANDIN
// DeleteThis, IncRefCount, DecRefCount, refCount, unk0C, Attach, pointee, value, next, key, mapped, KeyToHashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, DeleteItem, capacity08, buckets10, count18, unk1C, a_other, a_map, a_key, a_val, a_lhs, a_rhs, a_item, a_mapped, hash, item, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Reference-counted object with virtual destruction at vtable slot 1.
class RefObject_2dd0b0
{
public:
    virtual ~RefObject_2dd0b0();  // 00
    virtual void DeleteThis();    // 01

    // Increments the shared reference count atomically.
    void IncRefCount()
    {
        // Shared across threads, so increment atomically.
        _InterlockedIncrement(&refCount);
    }

    // Decrements the shared reference count and deletes the object when the last reference drops.
    void DecRefCount()
    {
        // Shared across threads, so decrement atomically before checking for zero.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(RefObject_2dd0b0, refCount) == 0x08, "RefObject_2dd0b0::refCount offset");
static_assert(sizeof(RefObject_2dd0b0) == 0x10, "RefObject_2dd0b0 size");

// Intrusive smart pointer matching the two-store copy pattern.
template <class T>
class SmartPtr_2dd0b0
{
public:
    // Copies the pointer and increments the shared reference count.
    SmartPtr_2dd0b0(const SmartPtr_2dd0b0& a_other) :
        pointee(a_other.pointee)
    {
        // NOTE: original stores the pointer again after incrementing the reference count.
        Attach(a_other.pointee);
    }

    // Releases the held reference on destruction.
    ~SmartPtr_2dd0b0()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    // Acquires a reference on a_other and stores it without releasing any prior pointer.
    void Attach(T* a_other)
    {
        if (a_other) {
            a_other->IncRefCount();
        }
        pointee = a_other;
    }

    // Replaces the held pointer, retaining the new object before releasing the previous one.
    SmartPtr_2dd0b0& operator=(const SmartPtr_2dd0b0& a_other)
    {
        T* const previous = pointee;
        if (previous != a_other.pointee) {
            Attach(a_other.pointee);
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* pointee;  // 00
};
static_assert(sizeof(SmartPtr_2dd0b0<RefObject_2dd0b0>) == 0x08, "SmartPtr_2dd0b0 size");

// Four-byte handle whose user-defined copy constructor passes it by address on x64.
struct Handle_2dd0b0
{
    // Copies the handle value.
    Handle_2dd0b0(const Handle_2dd0b0& a_other) :
        value(a_other.value)
    {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(Handle_2dd0b0) == 0x04, "Handle_2dd0b0 size");

// Singly linked hash-bucket entry pairing a handle key with a smart-pointer value.
struct MapItem_2dd0b0
{
    MapItem_2dd0b0*                 next;    // 00
    Handle_2dd0b0                   key;     // 08
    SmartPtr_2dd0b0<RefObject_2dd0b0> mapped;  // 10
};
static_assert(offsetof(MapItem_2dd0b0, key) == 0x08, "MapItem_2dd0b0::key offset");
static_assert(offsetof(MapItem_2dd0b0, mapped) == 0x10, "MapItem_2dd0b0::mapped offset");
static_assert(sizeof(MapItem_2dd0b0) == 0x18, "MapItem_2dd0b0 size");

// Open-chained hash map keyed by Handle_2dd0b0 with virtual hashing, comparison, and item management.
class Map_2dd0b0
{
public:
    virtual ~Map_2dd0b0();                                                                          // 00
    virtual std::uint32_t   KeyToHashIndex(Handle_2dd0b0 a_key) const;                              // 01
    virtual bool            IsKeysEqual(Handle_2dd0b0 a_lhs, Handle_2dd0b0 a_rhs) const;            // 02
    virtual void            SetValue(MapItem_2dd0b0* a_item, Handle_2dd0b0 a_key,
                                     SmartPtr_2dd0b0<RefObject_2dd0b0> a_mapped);                   // 03
    virtual void            ClearValue(MapItem_2dd0b0* a_item);                                     // 04
    virtual MapItem_2dd0b0* NewItem() = 0;                                                          // 05
    virtual void            DeleteItem(MapItem_2dd0b0* a_item) = 0;                                 // 06

    std::uint32_t    capacity08;  // 08
    std::uint32_t    unk0C;       // 0C
    MapItem_2dd0b0** buckets10;   // 10
    std::uint32_t    count18;     // 18
    std::uint32_t    unk1C;       // 1C
};
static_assert(offsetof(Map_2dd0b0, buckets10) == 0x10, "Map_2dd0b0::buckets10 offset");
static_assert(offsetof(Map_2dd0b0, count18) == 0x18, "Map_2dd0b0::count18 offset");
static_assert(sizeof(Map_2dd0b0) == 0x20, "Map_2dd0b0 size");

void Function2dd0b0(Map_2dd0b0* a_map, Handle_2dd0b0 a_key, SmartPtr_2dd0b0<RefObject_2dd0b0> a_val);  // compared: 0x2dd0b0
