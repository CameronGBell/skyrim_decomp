// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione450a0, Ownere450a0, Entrye450a0, references, entry, Poole450a0, PoolOpse450a0, ops, release, poole450a0, contexte450a0, acquiree450a0, destroye450a0, unknown: GUESS(low)
#pragma once

struct Entrye450a0 {
    unsigned references;
};

struct Ownere450a0 {
    unsigned char unknown[0x30];
    Entrye450a0* entry;
};

struct Poole450a0;
struct PoolOpse450a0 {
    void* unknown[12];
    void (*release)(Poole450a0*, Entrye450a0*);
};

struct Poole450a0 {
    const PoolOpse450a0* ops;
};

extern "C" {
    extern Poole450a0* poole450a0;
    void* contexte450a0(Ownere450a0*);
    Entrye450a0* acquiree450a0(void*, const void*);
    void destroye450a0(Entrye450a0*);
}

void Functione450a0(Ownere450a0* owner, const void* key);
