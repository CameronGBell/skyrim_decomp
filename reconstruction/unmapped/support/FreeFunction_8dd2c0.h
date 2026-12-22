// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8dd2c0, Collection8dd2c0, unknown8dd2c0, lock8dd2c0, data8dd2c0, Guard8dd2c0, held8dd2c0, Acquire8dd2c0, Release8dd2c0, Update8dd2c0: GUESS(low)
#pragma once

#include <cstdint>

struct Collection8dd2c0 {
    unsigned unknown8dd2c0;
    char lock8dd2c0[20];
    char data8dd2c0[1];
};

void Acquire8dd2c0(void*);
void Release8dd2c0(void*);
void Update8dd2c0(void*, void**, uint64_t, bool*);

struct Guard8dd2c0 {
    void* held8dd2c0;

    explicit Guard8dd2c0(Collection8dd2c0* collection) : held8dd2c0(collection->lock8dd2c0) {
        Acquire8dd2c0(held8dd2c0);
    }

    ~Guard8dd2c0() {
        if (held8dd2c0)
            Release8dd2c0(held8dd2c0);
    }
};

void Function8dd2c0(Collection8dd2c0* collection, void* key, uint64_t value);
