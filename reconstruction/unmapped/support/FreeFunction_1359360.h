// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an explicit instantiation of std::vector::resize with a hook-backed allocator.
// Elem_1359360, AllocHooks_1359360, Alloc_1359360, Vec_1359360, HooksReady_1359360, g_allocHooks_1359360: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

struct AllocHooks_1359360 {
    void* (*acquire00)(std::size_t a_size);
    void (*release08)(void* a_ptr);
};

static_assert(offsetof(AllocHooks_1359360, release08) == 0x08, "AllocHooks_1359360::release08 offset");

extern AllocHooks_1359360 g_allocHooks_1359360;

inline bool HooksReady_1359360();

inline bool HooksReady_1359360() {
    return g_allocHooks_1359360.acquire00 != nullptr && g_allocHooks_1359360.release08 != nullptr;
}

struct Elem_1359360 {
    Elem_1359360() : a00(0), a08(0) {}

    std::uint64_t a00;
    std::uint64_t a08;
};

static_assert(sizeof(Elem_1359360) == 0x10, "Elem_1359360 size");

template <class T>
struct Alloc_1359360 : std::allocator<T> {
    template <class U>
    struct rebind {
        using other = Alloc_1359360<U>;
    };

    T* allocate(std::size_t a_count) {
        return static_cast<T*>(g_allocHooks_1359360.acquire00(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t) {
        if (HooksReady_1359360()) {
            g_allocHooks_1359360.release08(a_ptr);
        }
    }
};

using Vec_1359360 = std::vector<Elem_1359360, Alloc_1359360<Elem_1359360>>;
static_assert(sizeof(Vec_1359360) == 0x18, "Vec_1359360 size");
