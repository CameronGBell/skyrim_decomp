// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione34a20, Nodee34a20, Slote34a20, Poole34a20, PoolOpse34a20, unknown, references, state, taggedNode, reserved, release, ops, g_poole34a20: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

struct Nodee34a20 {
    void* unknown;
    long references;
};

struct Slote34a20 {
    std::intptr_t state;
    void* unknown;
    std::uintptr_t taggedNode;
};

struct Poole34a20;
struct PoolOpse34a20 {
    void* reserved[12];
    void (*release)(Poole34a20*, Nodee34a20*);
};

struct Poole34a20 {
    const PoolOpse34a20* ops;
};

extern "C" Poole34a20* g_poole34a20;

void Functione34a20(Slote34a20* slot);  // compared: 0xe34a20
