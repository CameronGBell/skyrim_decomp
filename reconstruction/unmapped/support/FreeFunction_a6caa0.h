// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6caa0, Basea6caa0, storage, link, count, Firsta6caa0, Seconda6caa0, Paira6caa0, first, second, pair, finisha6caa0, initializea6caa0: GUESS(low)
#pragma once

struct Basea6caa0;
extern "C" void initializea6caa0(Basea6caa0*, void*, unsigned);

struct Basea6caa0 {
    unsigned char storage[264];
    void* link;
    unsigned count;

    Basea6caa0(void* source, unsigned flags) : link(nullptr), count(0) { initializea6caa0(this, source, flags); }
    ~Basea6caa0();
};

struct Firsta6caa0 {
    void* storage[2];
    Firsta6caa0();
    ~Firsta6caa0();
};

struct Seconda6caa0 {
    Seconda6caa0();
    ~Seconda6caa0();
};

struct Paira6caa0 {
    Firsta6caa0 first;
    Seconda6caa0 second;
    ~Paira6caa0();
};

struct Functiona6caa0 : Basea6caa0 {
    Paira6caa0 pair;
    explicit Functiona6caa0(void* source);
};

void finisha6caa0(Functiona6caa0*);
