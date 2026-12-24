// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c21e0, Entry_15c21e0, List_15c21e0, entries, count, unknown, resource, g_list_15c21e0, g_current_15c21e0, Release_15c21e0, Clear_15c21e0: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_15c21e0 {
    void* unknown;
    void* resource;
};

struct List_15c21e0 {
    Entry_15c21e0* entries;
    std::size_t unknown;
    unsigned count;
};

extern "C" {
extern List_15c21e0 g_list_15c21e0;
extern void* g_current_15c21e0;
void Release_15c21e0(void*);
void Clear_15c21e0(List_15c21e0*);
}

void Function15c21e0();  // compared: 0x15c21e0
