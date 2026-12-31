// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// Allocator3356368, g_allocator3356368, acquire, release: from Allocator3356368.h, labelled there
// Function138dd50, ByteAllocator_138dd50: GUESS(low)
#pragma once

#include <cstddef>
#include <new>
#include <utility>
#include <vector>

#include "Allocator3356368.h"

template <class T>
struct ByteAllocator_138dd50
{
    using value_type = T;

    ByteAllocator_138dd50() = default;

    template <class U>
    ByteAllocator_138dd50(const ByteAllocator_138dd50<U>&)
    {}

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_ptr);
        }
    }

    template <class U, class... Args>
    void construct(U* a_ptr, Args&&... a_args)
    {
        ::new (static_cast<void*>(a_ptr)) U(std::forward<Args>(a_args)...);
    }

    template <class U>
    void destroy(U* a_ptr)
    {
        a_ptr->~U();
    }
};

void Function138dd50(std::vector<char, ByteAllocator_138dd50<char>>* a_vec, const char* a_first, const char* a_last);  // compared: 0x138dd50
