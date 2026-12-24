// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State66cbc0, prefix, flags, status66cbc0, reserved, options, unknown, level, Object66cbc0, Methods66cbc0, other, query, methods, references, filter66cbc0, callback66cbc0, enqueue66cbc0, Function66cbc0, queue, slot: GUESS(low)
#pragma once

#include <intrin.h>

struct State66cbc0 {
    char prefix[244];
    unsigned flags;

    unsigned char status66cbc0() const { return static_cast<unsigned char>(flags >> 15); }
    char reserved[17];
    unsigned char options;
    char unknown[38];
    float level;
};

struct Object66cbc0;
struct Methods66cbc0 {
    void (*other[5])();
    State66cbc0* (*query)(Object66cbc0*);
};

struct Object66cbc0 {
    Methods66cbc0* methods;
    long references;
};

extern "C" unsigned char filter66cbc0;
extern "C" void callback66cbc0(Object66cbc0*);
extern "C" void enqueue66cbc0(void*, void (*)(Object66cbc0*), Object66cbc0*, unsigned);

void Function66cbc0(void* queue, Object66cbc0** slot);
