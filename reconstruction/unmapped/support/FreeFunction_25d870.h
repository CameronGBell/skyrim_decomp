// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry25d870, first, second, Array25d870, capacity, heap, local, count, data25d870, Owner25d870, unknown, entries, releaseSecond25d870, releaseFirst25d870, reset25d870, Function25d870, owner: GUESS(low)
#pragma once

struct Entry25d870 {
    void* first;
    void* second;
};

struct Array25d870 {
    int capacity;
    union {
        Entry25d870* heap;
        Entry25d870 local[1];
    };
    unsigned count;

    Entry25d870* data25d870() { return capacity < 0 ? local : heap; }
};

struct Owner25d870 {
    char unknown[88];
    Array25d870 entries;
};

extern "C" void releaseSecond25d870(void**);
extern "C" void releaseFirst25d870(void**);
extern "C" void reset25d870(Array25d870*);

void Function25d870(Owner25d870* owner);
