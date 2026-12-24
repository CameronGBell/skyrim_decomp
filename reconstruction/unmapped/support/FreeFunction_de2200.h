// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde2200, Objectde2200, Contextde2200, Poolde2200, Allocatorde2200, Methodsde2200, slots, requestStorage, methods, pool, allocator, prefix, primary, secondary, state, payload, primaryMethodsde2200, secondaryMethodsde2200, initializede2200: GUESS(low)
#pragma once

struct Allocatorde2200;

struct Methodsde2200 {
    void* slots[10];
    void* (*requestStorage)(Allocatorde2200*, unsigned, unsigned);
};

struct Allocatorde2200 {
    Methodsde2200* methods;
};

struct Poolde2200 {
    char prefix[0x520];
    Allocatorde2200* allocator;
};

struct Contextde2200 {
    char prefix[0xf0];
    Poolde2200* pool;
};

struct Objectde2200 {
    const void* primary;
    char state[0x18];
    const void* secondary;
    char payload[0xe0];
};

extern "C" {
    extern const void* primaryMethodsde2200[];
    extern const void* secondaryMethodsde2200[];
    void initializede2200(Objectde2200*, Contextde2200*, unsigned, unsigned);
}

Objectde2200* Functionde2200(void*, Contextde2200* context);
