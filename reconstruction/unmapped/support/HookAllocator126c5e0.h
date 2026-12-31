// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the allocator follows HookAllocator126c120 in unmapped/support/HookAllocator126c120.h of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: allocate, from HookAllocator126c120 of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0).
// HookAllocator126c5e0, T, U, rebind, other, allocate, a_count: GUESS(low) STANDIN; the names std::vector asks its allocator for
// HookAllocator1382db0, g_allocator3356368, acquire: from unmapped/support/HookAllocator1382db0.h and unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"

// The allocator that gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator126c5e0 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator126c5e0<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};
