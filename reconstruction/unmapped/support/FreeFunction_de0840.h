// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Objectde0840, primary, unknown, secondary, state, Allocatorde0840, Tablede0840, unused, reserve, table, Contextde0840, Servicesde0840, allocator, services, Initializede0840, Primaryde0840, Secondaryde0840, Functionde0840, context: GUESS(low)
#pragma once

struct Objectde0840 {
    const void* primary;
    unsigned char unknown[24];
    const void* secondary;
    unsigned char state[224];
};

struct Allocatorde0840 {
    struct Tablede0840 {
        void* unused[10];
        Objectde0840* (*reserve)(Allocatorde0840*, unsigned long long, unsigned);
    }* table;
};

struct Contextde0840 {
    unsigned char unknown[0xf0];
    struct Servicesde0840 {
        unsigned char unknown[0x520];
        Allocatorde0840* allocator;
    }* services;
};

extern "C" void Initializede0840(Objectde0840*, Contextde0840*, unsigned, unsigned);
extern "C" const void* const Primaryde0840[];
extern "C" const void* const Secondaryde0840[];

Objectde0840* Functionde0840(void*, Contextde0840* context);
