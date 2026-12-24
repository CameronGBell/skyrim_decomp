// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13487d0, Item_13487d0, Queue_13487d0, Pair_13487d0, storage, lock, first, last, limit, prefix, queues, Lock_13487d0, Unlock_13487d0: GUESS(low)
#pragma once

#include <cstddef>

struct Item_13487d0 {
    char storage[16];
};

struct Queue_13487d0 {
    char lock[40];
    Item_13487d0* first;
    Item_13487d0* last;
    Item_13487d0* limit;
};

struct Pair_13487d0 {
    char prefix[16];
    Queue_13487d0 queues[2];
};

extern "C" void Lock_13487d0(void*);
extern "C" void Unlock_13487d0(void*);

std::size_t Function13487d0(Pair_13487d0* pair);
