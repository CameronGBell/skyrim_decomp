// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione45370, Entrye45370, Ownere45370, Heape45370, HeapOpse45370, refs, unknown, current, ops, release, heape45370, Checke45370, Redirecte45370, Destroye45370: GUESS(low)
#pragma once

struct Entrye45370 {
    unsigned refs;
};

struct Ownere45370 {
    unsigned char unknown[0x38];
    Entrye45370* current;
};

struct Heape45370;
struct HeapOpse45370 {
    void* unknown[12];
    void (*release)(Heape45370*, Entrye45370*);
};
struct Heape45370 {
    HeapOpse45370* ops;
};

extern "C" Heape45370* heape45370;
extern "C" void* Checke45370(Entrye45370* entry);
extern "C" void Redirecte45370(Ownere45370* owner, Entrye45370* entry);
extern "C" void Destroye45370(Entrye45370* entry);

void Functione45370(Ownere45370* owner, Entrye45370* entry);
