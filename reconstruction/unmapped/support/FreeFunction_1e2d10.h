// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e2d10, Buffer1e2d10, data, count, pool1e2d10, state1e2d10, initialize1e2d10, allocate1e2d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer1e2d10 {
    void* data;
    unsigned count;
};

extern "C" {
    extern unsigned state1e2d10;
    extern unsigned char pool1e2d10[];
    void initialize1e2d10(void*, unsigned*);
    void* allocate1e2d10(void*, std::size_t, unsigned, bool);
}

void Function1e2d10(Buffer1e2d10* buffer);
