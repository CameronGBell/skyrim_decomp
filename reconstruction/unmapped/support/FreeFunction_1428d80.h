// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1428d80, Pair1428d80, Source1428d80, Handle1428d80, Destination1428d80, first, second, value, cleanup, allocate1428d80, dispose1428d80, consume1428d80: GUESS(low)
#pragma once

struct Pair1428d80 {
    void* first;
    void* second;
};
struct Source1428d80 {
    Pair1428d80* value;
};
struct Handle1428d80 {
    Pair1428d80* value;
    void (*cleanup)(Pair1428d80*);

    ~Handle1428d80()
    {
        if (cleanup)
            cleanup(value);
    }
};
struct Destination1428d80;
extern "C" {
    extern void* (*allocate1428d80)(unsigned long long);
    void dispose1428d80(Pair1428d80*);
    void consume1428d80(Destination1428d80*, Handle1428d80*);
}

Destination1428d80* Function1428d80(Destination1428d80* destination, const Source1428d80* source);
