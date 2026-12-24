// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource46e2c0, references, Actor46e2c0, Methods46e2c0, unknown, query, methods, State46e2c0, prefix, held, pending, retry, Update46e2c0, Function46e2c0, state, actor: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource46e2c0 {
    virtual ~Resource46e2c0();
    long references;
};

struct Actor46e2c0;
struct Methods46e2c0 {
    void* unknown[112];
    void* (*query)(Actor46e2c0*);
};

struct Actor46e2c0 {
    Methods46e2c0* methods;
};

struct State46e2c0 {
    unsigned char prefix[16];
    Resource46e2c0* held;
    bool pending;
    bool retry;
};

extern "C" void Update46e2c0(Actor46e2c0*, int);

void Function46e2c0(State46e2c0* state, Actor46e2c0** actor);
