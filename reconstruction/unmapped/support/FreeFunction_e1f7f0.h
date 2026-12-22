// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione1f7f0, Sourcee1f7f0, Methodse1f7f0, Contexte1f7f0, Pointe1f7f0, prefix, source, methods, unused, current, reserved, read, coordinates: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Pointe1f7f0 {
    float coordinates[4];
};

struct Sourcee1f7f0;

struct Methodse1f7f0 {
    void* unused[3];
    int (*current)(Sourcee1f7f0*);
    void* reserved[8];
    void (*read)(Sourcee1f7f0*, int, Pointe1f7f0*);
};

struct Sourcee1f7f0 {
    const Methodse1f7f0* methods;
};

struct Contexte1f7f0 {
    unsigned char prefix[0x18];
    Sourcee1f7f0* source;
};

int Functione1f7f0(Contexte1f7f0* context);
