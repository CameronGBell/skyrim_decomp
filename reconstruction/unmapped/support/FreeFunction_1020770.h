// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1020770, Buffer_1020770, data, size, Pool_1020770, pool_1020770, state_1020770, initialize_1020770, release_1020770: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_1020770 {
    void* data;
    std::size_t size;
};

struct Pool_1020770;
extern "C" {
    extern Pool_1020770 pool_1020770;
    extern int state_1020770;
    void initialize_1020770(Pool_1020770*, int*);
    void release_1020770(Pool_1020770*, void*, bool);
}

void Function1020770(Buffer_1020770* buffer);  // compared: 0x1020770
