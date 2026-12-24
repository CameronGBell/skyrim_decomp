// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocatord0bc20, Methodsd0bc20, unknown, requestStorage, methods, Contextd0bc20, allocator, Resultd0bc20, kind, object, extra, flag, Constructd0bc20, storage, context, argument, Functiond0bc20, result: GUESS(low)
#pragma once

struct Allocatord0bc20;
struct Methodsd0bc20 {
    void* unknown[10];
    void* (*requestStorage)(Allocatord0bc20*, unsigned, unsigned);
};
struct Allocatord0bc20 {
    Methodsd0bc20* methods;
};
struct Contextd0bc20 {
    char unknown[0x520];
    Allocatord0bc20* allocator;
};
struct Resultd0bc20 {
    unsigned char kind;
    void* object;
    void* extra;
    bool flag;
};

extern "C" void* Constructd0bc20(void* storage, Contextd0bc20** context, void* argument);

Resultd0bc20* Functiond0bc20(Resultd0bc20* result, Contextd0bc20** context, void* argument);
