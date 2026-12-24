// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139ea80, Item_139ea80, g_context_139ea80, g_release_139ea80, reserved, data, size, capacity, tail: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* g_context_139ea80;
extern "C" void (*g_release_139ea80)(void*);

struct Item_139ea80 {
    std::uint64_t reserved;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint64_t tail[13];

    inline ~Item_139ea80() {
        if (data) {
            if (g_context_139ea80 && g_release_139ea80)
                g_release_139ea80(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

void Function139ea80(Item_139ea80* first, Item_139ea80* last);
