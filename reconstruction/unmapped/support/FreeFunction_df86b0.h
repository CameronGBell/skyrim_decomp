// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf86b0, Ownerdf86b0, Configdf86b0, config, first, second, third, receiver, state, result, Preparedf86b0, Publishdf86b0, unknown00, unknown20, unknown30, unknown40: GUESS(low)
#pragma once

struct Configdf86b0 {
    char unknown00[0x18];
    void* first;
    void* second;
    char unknown30[0x28];
    void* third;
};

struct Ownerdf86b0 {
    char unknown00[0x18];
    Configdf86b0* config;
    char unknown20[0x18];
    void* receiver;
    char unknown40[8];
    char state[0x280];
    char result[1];
};

extern "C" bool Preparedf86b0(void*, void*, void*, void*, void*, bool);
extern "C" void Publishdf86b0(void*, void*);

bool Functiondf86b0(Ownerdf86b0* owner, void* input);
