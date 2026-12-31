// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_148d460, RefPtr_148d460, Value_148d460, Entry_148d460, Map_148d460, HashKey_148d460, ReleaseRef_148d460, Function148d460, refCount, tag, unk04, ptr, ref, key, value, next, unk00, unk08, capacity, unk10, sentinel, unk20, entries, a_other, a_out, a_key, a_obj, a_self: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

void HashKey_148d460(std::uint32_t* a_out, const char* a_key);
void ReleaseRef_148d460(void* a_obj);

// Reference-counted object whose refcount word sits at offset 0.
struct RefObj_148d460
{
    // volatile: intrusive reference count updated by atomic interlocked operations.
    volatile long refCount;  // 00
};
static_assert(offsetof(RefObj_148d460, refCount) == 0x00, "RefObj_148d460::refCount offset");

// Intrusive reference-counted pointer releasing via ReleaseRef_148d460.
struct RefPtr_148d460
{
    RefPtr_148d460(const RefPtr_148d460& a_other) :
        ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // intrusive reference count incremented atomically on copy
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~RefPtr_148d460()
    {
        ReleaseRef_148d460(ptr);
    }

    RefPtr_148d460& operator=(const RefPtr_148d460& a_other)
    {
        RefObj_148d460* const newPtr = a_other.ptr;
        RefObj_148d460* const oldPtr = ptr;
        if (newPtr != oldPtr) {
            if (newPtr) {
                // intrusive reference count incremented atomically on assignment
                _InterlockedIncrement(&newPtr->refCount);
            }
            ptr = newPtr;
            ReleaseRef_148d460(oldPtr);
        }
        return *this;
    }

    RefObj_148d460* ptr;  // 00
};
static_assert(sizeof(RefPtr_148d460) == 0x08, "RefPtr_148d460 size");

// Tagged value holding either a raw pointer or a reference-counted pointer when tag == 1.
struct Value_148d460
{
    Value_148d460& operator=(const Value_148d460& a_other)
    {
        if (a_other.tag == 1) {
            if (tag == 1) {
                ref = a_other.ref;
            } else {
                ::new (static_cast<void*>(&ref)) RefPtr_148d460(a_other.ref);
            }
        } else {
            if (tag == 1) {
                ref.~RefPtr_148d460();
            }
            ptr = a_other.ptr;
        }
        tag = a_other.tag;
        return *this;
    }

    std::uint32_t tag;    // 00
    std::uint32_t unk04;  // 04
    union
    {
        RefObj_148d460* ptr;  // 08
        RefPtr_148d460   ref;  // 08
    };
};
static_assert(offsetof(Value_148d460, ptr) == 0x08, "Value_148d460::ptr offset");
static_assert(sizeof(Value_148d460) == 0x10, "Value_148d460 size");

// Hash table node mapping a pooled key pointer to a Value_148d460.
struct Entry_148d460
{
    const char*          key;    // 00
    Value_148d460        value;  // 08
    const Entry_148d460* next;   // 18
};
static_assert(offsetof(Entry_148d460, value) == 0x08, "Entry_148d460::value offset");
static_assert(offsetof(Entry_148d460, next) == 0x18, "Entry_148d460::next offset");
static_assert(sizeof(Entry_148d460) == 0x20, "Entry_148d460 size");

// Open-chained hash table looking up pooled keys by pointer identity.
struct Map_148d460
{
    std::uint64_t        unk00;     // 00
    std::uint32_t        unk08;     // 08
    std::uint32_t        capacity;  // 0C
    std::uint64_t        unk10;     // 10
    const Entry_148d460* sentinel;  // 18
    std::uint64_t        unk20;     // 20
    const Entry_148d460* entries;   // 28
};
static_assert(offsetof(Map_148d460, capacity) == 0x0C, "Map_148d460::capacity offset");
static_assert(offsetof(Map_148d460, sentinel) == 0x18, "Map_148d460::sentinel offset");
static_assert(offsetof(Map_148d460, entries) == 0x28, "Map_148d460::entries offset");

// Looks up *a_key in a_self and copies its tagged value into *a_out if found.
bool Function148d460(const Map_148d460* a_self, const char* const* a_key, Value_148d460* a_out);  // compared: 0x148d460
