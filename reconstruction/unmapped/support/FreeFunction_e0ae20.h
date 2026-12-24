// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0ae20, Nodee0ae20, Poole0ae20, Arenae0ae20, Ownere0ae20, dispatch, data, next, remaining, unknown, pool, arena, g_dispatche0ae20, Allocatee0ae20, Initializee0ae20, Attache0ae20: GUESS(low)
#pragma once

#include <cstddef>

struct Nodee0ae20 {
    const void* dispatch;
    void* data;
};

struct Poole0ae20 {
    Nodee0ae20* next;
    std::size_t remaining;
};

struct Arenae0ae20 {
    unsigned char unknown[16];
    Poole0ae20 pool;
};

struct Ownere0ae20 {
    unsigned char unknown[0x38];
    Arenae0ae20* arena;
};

extern const void* const g_dispatche0ae20[];
Nodee0ae20* Allocatee0ae20(Poole0ae20*, std::size_t);
void Initializee0ae20(Nodee0ae20*, Ownere0ae20*);
void Attache0ae20(Ownere0ae20*, Nodee0ae20*);

void Functione0ae20(Ownere0ae20* owner);
