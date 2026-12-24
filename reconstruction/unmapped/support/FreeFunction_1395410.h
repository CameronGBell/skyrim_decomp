// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1395410, Item1395410, data, release, Queue1395410, unknown, pending, State1395410, prefix, enabled, gap, queue, consume1395410: GUESS(low)
#pragma once

#include <atomic>

struct Item1395410 {
    void* data;
    void (*release)(void*);

    ~Item1395410()
    {
        if (release)
            release(data);
    }
};

struct Queue1395410 {
    void* unknown;
    Item1395410 pending;
};

struct State1395410 {
    unsigned char prefix[17];
    std::atomic<bool> enabled;
    unsigned char gap[0x320 - 18];
    Queue1395410 queue;
};

void consume1395410(Queue1395410*, Item1395410*);

void Function1395410(State1395410* state);
