// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6738f0, Owner6738f0, State6738f0, Entry6738f0, FindEntry6738f0, state, flags, disabled6738f0, key, value, unknown00, unknown10C: GUESS(low)
#pragma once

struct State6738f0 {
    char unknown00[0x108];
    unsigned flags;

    bool disabled6738f0() const { return (flags >> 14) & 1; }
    char unknown10C[0x1DC];
    void* key;
};

struct Owner6738f0 {
    char unknown00[0x1F8];
    State6738f0* state;
};

struct Entry6738f0 {
    char unknown00[0x60];
    void* value;
};

extern "C" Entry6738f0* FindEntry6738f0(void*, void*);

void* Function6738f0(Owner6738f0* owner, void* table);
