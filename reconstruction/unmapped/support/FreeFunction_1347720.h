// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1347720, Entry_1347720, storage, destroy_1347720, context_1347720, freeEntries_1347720: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_1347720 {
    unsigned char storage[32];
};

extern "C" {
    void destroy_1347720(Entry_1347720*);
    extern void* context_1347720;
    extern void (*freeEntries_1347720)(Entry_1347720*);
}

void Function1347720(void*, Entry_1347720* entries, std::size_t count);  // compared: 0x1347720
