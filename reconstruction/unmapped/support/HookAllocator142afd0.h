// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the vector is the compiler's standard header template; a twin of 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp)
// SPDX-License-Identifier: CC0-1.0
// OwningPointer142afd0, ptr, release, HooksAreSet142afd0, HookAllocator142afd0, destroy, deallocate, rebind, Object142afd0: GUESS(low) STANDIN; what the elements point to is unknown
// allocate, a_count: GUESS(low)
// Allocator3356368, g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "Allocator3356368.h"

struct Object142afd0;

// A pointer and the function that frees what it points to.
class OwningPointer142afd0
{
public:
    OwningPointer142afd0(OwningPointer142afd0&& a_other) :
        ptr(a_other.ptr),
        release(a_other.release)
    {
        a_other.ptr = nullptr;
        a_other.release = nullptr;
    }

    ~OwningPointer142afd0()
    {
        if (release) {
            release(ptr);
        }
        ptr = nullptr;
    }

    Object142afd0* ptr;        // 00
    void (*release)(void*);  // 08
};
static_assert(sizeof(OwningPointer142afd0) == 0x10, "OwningPointer142afd0 size");

// Tells whether the program has set both global hooks.
inline bool HooksAreSet142afd0()
{
    return g_allocator3356368.acquire && g_allocator3356368.release;
}

// A standard allocator that gives memory back through the global hooks.
template <class T>
class HookAllocator142afd0 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator142afd0<U>;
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
        if (HooksAreSet142afd0()) {
            g_allocator3356368.release(a_block);
        }
    }
};

using OwningPointers142afd0 = std::vector<OwningPointer142afd0, HookAllocator142afd0<OwningPointer142afd0>>;
static_assert(sizeof(OwningPointers142afd0) == 0x18, "OwningPointers142afd0 size");
