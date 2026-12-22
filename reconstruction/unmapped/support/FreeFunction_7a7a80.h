// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a7a80, Lock7a7a80, Guard7a7a80, State7a7a80, Acquire7a7a80, Release7a7a80, storage, prefix, unknown, lock, value, state, guard, source: GUESS(low)
#pragma once

struct Lock7a7a80
{
    unsigned storage[2];
};

void Acquire7a7a80(Lock7a7a80*);
void Release7a7a80(Lock7a7a80*);

struct Guard7a7a80
{
    Lock7a7a80* lock;

    explicit Guard7a7a80(Lock7a7a80* source) : lock(source)
    {
        Acquire7a7a80(lock);
    }

    ~Guard7a7a80()
    {
        if (lock)
            Release7a7a80(lock);
    }
};

struct State7a7a80
{
    unsigned char prefix[0x28];
    Lock7a7a80 lock;
    unsigned char unknown[12];
    float value;
};

float Function7a7a80(State7a7a80* state);
