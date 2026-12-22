// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a7b30, State_7a7b30, unknown, lock, values, Lock_7a7b30, Acquire_7a7b30, Release_7a7b30, Guard_7a7b30, ~Guard_7a7b30: GUESS(low)
#pragma once

struct Lock_7a7b30;
void Acquire_7a7b30(Lock_7a7b30* lock);
void Release_7a7b30(Lock_7a7b30* lock);

struct Lock_7a7b30
{
    unsigned long long unknown;
};

struct State_7a7b30
{
    unsigned char unknown[40];
    Lock_7a7b30 lock;
    int values[3];
};

struct Guard_7a7b30
{
    Lock_7a7b30* lock;

    explicit Guard_7a7b30(Lock_7a7b30* target) : lock(target)
    {
        Acquire_7a7b30(lock);
    }

    ~Guard_7a7b30()
    {
        if (lock) {
            Release_7a7b30(lock);
        }
    }
};

void Function7a7b30(State_7a7b30* state, const int* values);
