// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a7b90, Lock7a7b90, State7a7b90, prefix, lock, storage, value, Guard7a7b90, held, Acquire7a7b90, Release7a7b90: GUESS(low)
#pragma once

struct Lock7a7b90 {
    unsigned storage[5];
};

struct State7a7b90 {
    unsigned char prefix[40];
    Lock7a7b90 lock;
    float value;
};

void Acquire7a7b90(Lock7a7b90* lock);
void Release7a7b90(Lock7a7b90* lock);

struct Guard7a7b90 {
    Lock7a7b90* held;

    explicit Guard7a7b90(Lock7a7b90* lock) : held(lock)
    {
        Acquire7a7b90(held);
    }

    ~Guard7a7b90()
    {
        if (held)
            Release7a7b90(held);
    }
};

void Function7a7b90(State7a7b90* state, float value);
