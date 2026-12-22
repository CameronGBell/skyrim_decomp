// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33a20, Matrixd33a20, entries, Receiverd33a20, Methodsd33a20, reserved, apply, methods, initd33a20: GUESS(low)
#pragma once

struct Matrixd33a20 {
    float entries[2][3];
};

struct Receiverd33a20;
struct Methodsd33a20 {
    void* reserved[13];
    void (*apply)(Receiverd33a20*, void*, Matrixd33a20*);
};

struct Receiverd33a20 {
    const Methodsd33a20* methods;
};

extern "C" void initd33a20(Matrixd33a20*, void*);

void* Functiond33a20(Receiverd33a20* receiver, void* output);
