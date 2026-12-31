// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1084fb0, RefObj_1084fb0, RefPtr_1084fb0, Entry_1084fb0, Array_1084fb0, AllocateArray_1084df0: GUESS(low) STANDIN
// DeleteThis, refCount, ptr, ref, id, unk0C, vtbl, data, capacity, size, activeCount, a_rhs, a_count, a_self, a_newCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_1084fb0
{
    virtual ~RefObj_1084fb0();
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};
static_assert(offsetof(RefObj_1084fb0, refCount) == 0x08, "RefObj_1084fb0::refCount offset");

struct RefPtr_1084fb0
{
    // Initializes a null intrusive pointer.
    RefPtr_1084fb0() :
        ptr(nullptr)
    {
    }

    // Releases the referenced object when the reference count drops to zero.
    ~RefPtr_1084fb0()
    {
        if (ptr) {
            const long count = _InterlockedDecrement(&ptr->refCount);  // atomic intrusive reference count decrement
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    // Replaces the managed pointer, updating reference counts on both objects.
    RefPtr_1084fb0& operator=(const RefPtr_1084fb0& a_rhs)
    {
        RefObj_1084fb0* old = ptr;
        RefObj_1084fb0* next = a_rhs.ptr;
        if (old != next) {
            if (next) {
                _InterlockedIncrement(&next->refCount);  // atomic intrusive reference count increment
            }
            ptr = next;
            if (old) {
                const long count = _InterlockedDecrement(&old->refCount);  // atomic intrusive reference count decrement
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    RefObj_1084fb0* ptr;  // 00
};
static_assert(sizeof(RefPtr_1084fb0) == 0x8, "RefPtr_1084fb0 size");

struct Entry_1084fb0
{
    // Initializes an empty entry with a null pointer and zero identifier.
    Entry_1084fb0() :
        ref(),
        id(0)
    {
    }

    ~Entry_1084fb0() = default;

    // Copies the reference pointer and identifier from a_rhs.
    Entry_1084fb0& operator=(const Entry_1084fb0& a_rhs)
    {
        ref = a_rhs.ref;
        id = a_rhs.id;
        return *this;
    }

    // Returns true when either the object pointer or identifier differs from a_rhs.
    bool operator!=(const Entry_1084fb0& a_rhs) const
    {
        return ref.ptr != a_rhs.ref.ptr || id != a_rhs.id;
    }

    RefPtr_1084fb0 ref;    // 00
    std::uint32_t  id;     // 08
    std::uint32_t  unk0C;  // 0C
};
static_assert(sizeof(Entry_1084fb0) == 0x10, "Entry_1084fb0 size");
static_assert(offsetof(Entry_1084fb0, id) == 0x08, "Entry_1084fb0::id offset");

struct Array_1084fb0
{
    void*          vtbl;         // 00
    Entry_1084fb0* data;         // 08
    std::uint32_t  capacity;     // 10
    std::uint32_t  size;         // 14
    std::uint32_t  activeCount;  // 18
};
static_assert(offsetof(Array_1084fb0, data) == 0x08, "Array_1084fb0::data offset");
static_assert(offsetof(Array_1084fb0, capacity) == 0x10, "Array_1084fb0::capacity offset");
static_assert(offsetof(Array_1084fb0, size) == 0x14, "Array_1084fb0::size offset");
static_assert(offsetof(Array_1084fb0, activeCount) == 0x18, "Array_1084fb0::activeCount offset");

Entry_1084fb0* AllocateArray_1084df0(std::uint32_t a_count);  // callee: 0x1084df0

void Function1084fb0(Array_1084fb0* a_self, std::uint32_t a_newCapacity);  // compared: 0x1084fb0
