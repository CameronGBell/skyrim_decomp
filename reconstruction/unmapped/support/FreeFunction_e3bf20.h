// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3bf20, Ownere3bf20, Heape3bf20, Opse3bf20, unknown, ops, heap, requestStorage, Inite3bf20: GUESS(low)
#pragma once

struct Heape3bf20;
struct Opse3bf20 {
    void* unknown[10];
    void* (*requestStorage)(Heape3bf20*, unsigned, void*);
};

struct Heape3bf20 {
    const Opse3bf20* ops;
};

struct Ownere3bf20 {
    unsigned char unknown[0x30];
    Heape3bf20* heap;
};

extern "C" void* Inite3bf20(void* storage, void* source, Ownere3bf20* owner);

void* Functione3bf20(Ownere3bf20* owner, void* source);
