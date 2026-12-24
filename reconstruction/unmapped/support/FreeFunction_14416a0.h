// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14416a0, State14416a0, prefix, buffer, worker, begin, end, limit, unknown, active, Stop14416a0, g_owner14416a0, g_release14416a0, Buffer14416a0: GUESS(low)
#pragma once

extern "C" {
    void Stop14416a0(void*);
    extern void* g_owner14416a0;
    extern void (*g_release14416a0)(void*);
}

struct Buffer14416a0 {
    void* begin;
    void* end;
    void* limit;

    ~Buffer14416a0()
    {
        if (begin) {
            if (g_owner14416a0 && g_release14416a0)
                g_release14416a0(begin);
            limit = end = begin = nullptr;
        }
    }
};

struct State14416a0 {
    void* prefix;
    Buffer14416a0 buffer;
    unsigned char unknown[0x18];
    unsigned char worker[0x258];
    bool active;
};

void Function14416a0(State14416a0* state);
