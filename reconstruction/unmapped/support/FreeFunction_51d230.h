// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51d230, Pool_51d230, g_pool_51d230, g_state_51d230, Initialize_51d230, Allocate_51d230, Entry_51d230, value, operator new[]: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_51d230;
extern "C" {
    extern Pool_51d230 g_pool_51d230;
    extern unsigned g_state_51d230;
    void Initialize_51d230(Pool_51d230*, unsigned*);
    void* Allocate_51d230(Pool_51d230*, std::size_t, unsigned, unsigned);
}

struct Entry_51d230
{
    std::uint32_t value;

    static void* operator new[](std::size_t size)
    {
        if (g_state_51d230 != 2) {
            Initialize_51d230(&g_pool_51d230, &g_state_51d230);
        }
        return Allocate_51d230(&g_pool_51d230, size, 0, 0);
    }
};

void Function51d230(Entry_51d230** output, unsigned count);
