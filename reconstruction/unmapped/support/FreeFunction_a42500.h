// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona42500, Nodea42500, Statea42500, Registrya42500, dispose, refs, key, active, selected, g_registrya42500, Checka42500, Reada42500, unknown: GUESS(low)
#pragma once

#include <intrin.h>

struct Nodea42500 {
    virtual void dispose(long released) = 0;
    long refs;
};

struct Statea42500 {
    char unknown[16];
    void* key;
    Nodea42500* active;
};

struct Registrya42500 {
    char unknown[0x210];
    Nodea42500* selected;
};

extern "C" {
    extern Registrya42500* g_registrya42500;
    bool Checka42500(Statea42500*, void*);
    bool Reada42500(void*, void**);
}

extern "C" bool Functiona42500(Statea42500* state, void* input);
