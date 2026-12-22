// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144fdb0, State_144fdb0, unknown, start, current, end, capacity, active, storage, limit, gap, complete, tail, Range_144fdb0, range, clear_144fdb0: GUESS(low)
#pragma once

#include <new>

extern "C" void* clear_144fdb0(void*, int, unsigned long long);

struct State_144fdb0
{
    void* unknown;
    void* start;
    struct Range_144fdb0
    {
        void* current;
        void* end;
        unsigned long long capacity;
        bool active;
        Range_144fdb0() : current(nullptr), end(nullptr), capacity(0), active(false) {}
    } range;
    unsigned char storage[0x240];
    int limit;
    unsigned char gap[0x1c];
    bool complete;
    unsigned char tail[7];
};

State_144fdb0* Function144fdb0(State_144fdb0* state);
