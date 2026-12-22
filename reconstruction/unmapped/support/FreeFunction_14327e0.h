// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14327e0, State14327e0, Lock14327e0, Guard14327e0, Acquire14327e0, Release14327e0, prefix, lock, storage, pending: GUESS(low)
#pragma once

struct Lock14327e0 {
    unsigned char storage[32];
};

void Acquire14327e0(Lock14327e0*);
void Release14327e0(Lock14327e0*);

struct Guard14327e0 {
    Lock14327e0* lock;

    explicit Guard14327e0(Lock14327e0* value) : lock(value)
    {
        if (lock)
            Acquire14327e0(lock);
    }

    ~Guard14327e0()
    {
        if (lock)
            Release14327e0(lock);
    }
};

struct State14327e0 {
    unsigned char prefix[0x70];
    Lock14327e0 lock;
    bool pending;
};

void Function14327e0(State14327e0* state);
