// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfe490, Blockdfe490, Handledfe490, Allocatordfe490, Methodsdfe490, g_allocatordfe490, refs, data, state, unknown, block, methods, release: GUESS(low)
#pragma once

struct Blockdfe490 {
    unsigned refs;
    void* data;
};

struct Handledfe490 {
    long long state;
    void* unknown;
    Blockdfe490* block;
};

struct Allocatordfe490;
struct Methodsdfe490 {
    void* unknown[12];
    void (*release)(Allocatordfe490*, void*);
};

struct Allocatordfe490 {
    Methodsdfe490* methods;
};

extern "C" Allocatordfe490* g_allocatordfe490;

void Functiondfe490(Handledfe490* handle);  // compared: 0xdfe490
