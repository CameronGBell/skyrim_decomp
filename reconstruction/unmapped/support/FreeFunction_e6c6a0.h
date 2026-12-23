// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6c6a0, Parameterse6c6a0, first, second, third, fourth, Poole6c6a0, Operationse6c6a0, slots, reserve, operations, Initializee6c6a0: GUESS(low)
#pragma once

struct Parameterse6c6a0 {
    unsigned first;
    unsigned second;
    unsigned third;
    unsigned fourth;
};

struct Poole6c6a0;
struct Operationse6c6a0 {
    void* slots[10];
    void* (*reserve)(Poole6c6a0*, unsigned, unsigned);
};

struct Poole6c6a0 {
    const Operationse6c6a0* operations;
};

extern void* Initializee6c6a0(void* storage, void* owner, const Parameterse6c6a0& parameters);

void* Functione6c6a0(void* owner, const Parameterse6c6a0* parameters, Poole6c6a0* pool);
