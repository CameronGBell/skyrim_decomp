// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondac7f0, Allocatordac7f0, Methodsdac7f0, slots, release, table, Statedac7f0, first, second, block, g_allocatordac7f0, discarddac7f0, finishdac7f0, cleardac7f0: GUESS(low)
#pragma once

struct Allocatordac7f0;
struct Methodsdac7f0 {
    void* slots[12];
    void (*release)(Allocatordac7f0*, void*);
};
struct Allocatordac7f0 {
    Methodsdac7f0* table;
};
struct Statedac7f0 {
    unsigned char reserved[0x68];
    void* first;
    void* second;
    unsigned char gap[0x38];
    void** block;
};

extern "C" Allocatordac7f0* g_allocatordac7f0;
extern "C" void discarddac7f0(void*);
extern "C" void finishdac7f0(Statedac7f0*);

void Functiondac7f0(Statedac7f0* state);
