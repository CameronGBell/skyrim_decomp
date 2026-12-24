// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function50d940, Object50d940, Handle50d940, Queue50d940, Manager50d940, unknown, state, value, count, queue, g_manager50d940, Enqueue50d940: GUESS(low)
#pragma once

#include <intrin.h>

struct Object50d940 {
    char unknown[12];
// volatile: Concurrent owners update this reference state atomically.
    volatile long state;
};

struct Handle50d940 {
    Object50d940* value;
};

struct Queue50d940 {
    char unknown[48];
    unsigned count;
};

struct Manager50d940 {
    char unknown[504];
    Queue50d940 queue;
};

extern "C" Manager50d940* g_manager50d940;
extern "C" void Enqueue50d940(Queue50d940*, Object50d940*, unsigned);

Handle50d940* Function50d940(Handle50d940* handle, Object50d940* value);
