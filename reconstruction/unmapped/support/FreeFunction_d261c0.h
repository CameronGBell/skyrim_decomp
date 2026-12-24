// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond261c0, Resultd261c0, kind, value, Flagsd261c0, mask, Providerd261c0, Methodsd261c0, slots, query, table, Inputd261c0, provider, Framed261c0, result, input, count, argumentd261c0, requiredd261c0, resetd261c0: GUESS(low)
#pragma once

struct Resultd261c0 {
    unsigned char kind;
    unsigned char reserved[7];
    bool value;
};
struct Flagsd261c0 {
    unsigned char reserved[0x9C0];
    unsigned mask;
};
struct Providerd261c0;
struct Methodsd261c0 {
    void* slots[21];
    Flagsd261c0* (*query)(Providerd261c0*);
};
struct Providerd261c0 {
    Methodsd261c0* table;
};
struct Inputd261c0 {
    unsigned char reserved[0xE8];
    Providerd261c0* provider;
};
struct Framed261c0 {
    unsigned char reserved[8];
    Resultd261c0* result;
    unsigned char gap[0x20];
    Inputd261c0* input;
    int count;
};

extern "C" void* argumentd261c0(Framed261c0*, int);
extern "C" unsigned requiredd261c0(void*, Inputd261c0*);
extern "C" void resetd261c0(Resultd261c0*);

void Functiond261c0(Framed261c0* frame);
