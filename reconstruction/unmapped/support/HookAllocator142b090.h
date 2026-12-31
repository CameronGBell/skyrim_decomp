// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the vector is the compiler's standard header template; a twin of 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp)
// SPDX-License-Identifier: CC0-1.0
// OwningPointer142b090, ptr, release, HooksAreSet142b090, HookAllocator142b090, destroy, deallocate, rebind, Object142b090: GUESS(low) STANDIN; what the elements point to is unknown
// allocate, a_count: GUESS(low)
// Allocator3356368, g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "Allocator3356368.h"

struct Object142b090;

// A pointer and the function that frees what it points to.
class OwningPointer142b090
{
public:
    OwningPointer142b090(OwningPointer142b090&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer142b090()
    {
        if (release) {
            release(ptr);
        }
        ptr = nullptr;
    }

    Object142b090* ptr;        // 00
    void (*release)(void*);  // 08
};
static_assert(sizeof(OwningPointer142b090) == 0x10, "OwningPointer142b090 size");

// Tells whether the program has set both global hooks.
inline bool HooksAreSet142b090()
{
    return g_allocator3356368.acquire && g_allocator3356368.release;
}

// A standard allocator that gives memory back through the global hooks.
template <class T>
class HookAllocator142b090 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator142b090<U>;
    };

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    // Takes a block for the given number of elements from the global hook, which is not tested.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet142b090()) {
            g_allocator3356368.release(a_block);
        }
    }
};

using OwningPointers142b090 = std::vector<OwningPointer142b090, HookAllocator142b090<OwningPointer142b090>>;
static_assert(sizeof(OwningPointers142b090) == 0x18, "OwningPointers142b090 size");
