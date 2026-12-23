// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca40e0, Bufferca40e0, table, prefix, state, data, count, capacity, Allocatorca40e0, Methodsca40e0, slots, release, allocatorca40e0, resetca40e0, baseTableca40e0: GUESS(low)
#pragma once

struct Bufferca40e0 {
    const void* table;
    void* prefix;
    unsigned char state[104];
    void* data;
    unsigned count;
    int capacity;
};

struct Allocatorca40e0;
struct Methodsca40e0 {
    void* slots[4];
    void (*release)(Allocatorca40e0*, void*, unsigned);
};

struct Allocatorca40e0 {
    Methodsca40e0* table;
};

extern "C" {
extern Allocatorca40e0 allocatorca40e0;
extern const void* baseTableca40e0[];
void resetca40e0(void*);
}

void Functionca40e0(Bufferca40e0* buffer);
