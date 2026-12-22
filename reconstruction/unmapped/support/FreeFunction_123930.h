// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123930, Entry_123930, storage, Array_123930, entries, reserved, count, g_array_123930, Destroy_123930, Free_123930: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_123930 {
    unsigned char storage[0x170];
};

struct Array_123930 {
    Entry_123930* entries;
    unsigned long long reserved;
    unsigned count;
};

extern "C" {
    extern Array_123930 g_array_123930;
    void Destroy_123930(Entry_123930* entry);
    void Free_123930(Array_123930* array);
}

void Function123930();
