// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond40660, Stated40660, Serviced40660, Methodsd40660, slots, acquire, methods, g_serviced40660, active, valuesBeforeHandle, handle, owner, next, flags, values, ready: GUESS(low)
#pragma once

struct Stated40660 {
    bool active;
    alignas(8) unsigned valuesBeforeHandle[6];
    void* handle;
    void* owner;
    void* next;
    unsigned short flags;
    unsigned values[4];
    bool ready;
};

struct Serviced40660;

struct Methodsd40660 {
    void (*slots[15])();
    void* (*acquire)(Serviced40660*, Stated40660*);
};

struct Serviced40660 {
    const Methodsd40660* methods;
};

extern "C" Serviced40660* g_serviced40660;

void Functiond40660(Stated40660* state);
