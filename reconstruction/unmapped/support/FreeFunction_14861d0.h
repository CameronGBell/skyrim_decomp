// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14861d0, Pair14861d0, Output14861d0, State14861d0, Actions14861d0, first, second, unknown, values, gap, ready, actions, pending, extra, unused, output, slots, notify: GUESS(low)
#pragma once

#include <intrin.h>

struct Pair14861d0 {
    void* first;
    void* second;
};

struct Output14861d0 {
    unsigned char unknown[0x80];
    Pair14861d0 values;
    unsigned char gap[0x230];
    bool ready;
};

struct State14861d0;
struct Actions14861d0 {
    void* slots[4];
    void (*notify)(State14861d0*);
};

struct State14861d0 {
    Actions14861d0* actions;
    unsigned char unknown[9];
    char pending;
    unsigned char gap[0x15e];
    void* first;
    void* extra;
    void* second;
    void* unused;
    Output14861d0* output;
};

void Function14861d0(State14861d0* state);
