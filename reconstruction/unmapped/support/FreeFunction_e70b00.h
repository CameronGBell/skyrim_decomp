// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70b00, Statee70b00, prefix, payload, lock, Entere70b00, Leavee70b00, Applye70b00, Guarde70b00, held: GUESS(low)
#pragma once

struct Statee70b00
{
    unsigned char prefix[0x90];
    unsigned char payload[0xE20];
    unsigned char lock[0x28];
};

extern "C" void (*Entere70b00)(void*);
extern "C" void (*Leavee70b00)(void*);
extern "C" void Applye70b00(void* payload, void* argument);

struct Guarde70b00
{
    inline explicit Guarde70b00(void* lock) : held(lock) { Entere70b00(held); }
    inline ~Guarde70b00() { Leavee70b00(held); }

    void* held;
};

void Functione70b00(Statee70b00* state, void* argument);
