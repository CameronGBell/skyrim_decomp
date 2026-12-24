// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; the vector itself is the compiler's standard header template; a twin of 0x142b6d0 (unmapped/support/HandleAllocator142b6d0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// HandleAllocator1382f20, deallocate, destroy, rebind, IsAllocatorReady1382f20, a_block, a_element: GUESS(low) STANDIN; the original element and allocator types are unknown
// Handle1461580, g_allocator3356368: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "Allocator3356368.h"
#include "Obj1461580.h"

// Tells whether both functions of the shared allocator pair have been set.
inline bool IsAllocatorReady1382f20()
{
    return g_allocator3356368.acquire && g_allocator3356368.release;
}

// Gives a vector's memory back through the shared allocator pair.
template <class T>
class HandleAllocator1382f20 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HandleAllocator1382f20<U>;
    };

    void deallocate(T* a_block, std::size_t)
    {
        if (IsAllocatorReady1382f20()) {
            g_allocator3356368.release(a_block);
        }
    }

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_element)
    {
        if (a_element) {
            a_element->~U();
        }
    }
};

static_assert(sizeof(std::vector<Handle1461580, HandleAllocator1382f20<Handle1461580>>) == 0x18, "vector size");
