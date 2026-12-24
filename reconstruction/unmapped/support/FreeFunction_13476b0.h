// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13476b0, Element_13476b0, storage, Destroy_13476b0, g_owner_13476b0, g_free_13476b0: GUESS(low)
#pragma once

#include <cstddef>

struct Element_13476b0 {
    unsigned char storage[0x8698];
};

extern "C" {
    void Destroy_13476b0(Element_13476b0*, unsigned);
    extern void* g_owner_13476b0;
    extern void (*g_free_13476b0)(Element_13476b0*);
}

void Function13476b0(void*, Element_13476b0* elements, std::size_t count);
