// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncbb1e0, Sinkcbb1e0, Holdercbb1e0, Temporarycbb1e0, slots, submit, sink, value, buildcbb1e0, extractcbb1e0, releasecbb1e0: GUESS(low)
#pragma once

struct Sinkcbb1e0 {
    void* slots[4];
    void (*submit)(void*, void*);
};

struct Holdercbb1e0 {
    Sinkcbb1e0** sink;
};

struct Temporarycbb1e0 {
    void* value;
};

extern Temporarycbb1e0* buildcbb1e0(void*, Temporarycbb1e0*);
extern void* extractcbb1e0(Temporarycbb1e0*);
extern void releasecbb1e0(Temporarycbb1e0*);

void Functioncbb1e0(Holdercbb1e0* holder, void* source);
