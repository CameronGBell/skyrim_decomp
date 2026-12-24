// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6132c0, Guard6132c0, Lock6132c0, Container6132c0, unknown, state, lock, Enter6132c0, Leave6132c0, Lookup6132c0: GUESS(low)
#pragma once

struct Lock6132c0 {
    unsigned state;
};
struct Container6132c0 {
    char unknown[0x30];
    Lock6132c0 lock;
};

void Enter6132c0(Lock6132c0*);
void Leave6132c0(Lock6132c0*);
bool Lookup6132c0(Container6132c0*, unsigned*, void*);

struct Guard6132c0 {
    Lock6132c0* lock;

    inline explicit Guard6132c0(Lock6132c0* target) : lock(target) { Enter6132c0(lock); }
    inline ~Guard6132c0()
    {
        if (lock)
            Leave6132c0(lock);
    }
};

bool Function6132c0(Container6132c0* container, unsigned key, void* result);  // compared: 0x6132c0
