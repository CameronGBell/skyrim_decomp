// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61ad20, Buffer61ad20, local, data, manager61ad20, state61ad20, initialize61ad20, getHeap61ad20, allocate61ad20: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer61ad20 {
    unsigned char local[4096];
    void* data;
};

extern unsigned char manager61ad20[];
extern unsigned state61ad20;
void initialize61ad20(void*, unsigned*);
void* getHeap61ad20(void*, unsigned);
void* allocate61ad20(void*, std::uint64_t, unsigned);

Buffer61ad20* Function61ad20(Buffer61ad20* buffer, unsigned size);
