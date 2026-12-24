// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305c30, State1305c30, unknown, lock, current, Guard1305c30, Enter1305c30, Leave1305c30: GUESS(low)
#pragma once

struct State1305c30
{
    void* unknown;
    unsigned long long lock;
    void* current;
};

void Enter1305c30(unsigned long long* lock);
void Leave1305c30(unsigned long long* lock);

struct Guard1305c30
{
    unsigned long long* lock;

    explicit Guard1305c30(unsigned long long* value) : lock(value)
    {
        if (lock) {
            Enter1305c30(lock);
        }
    }

    ~Guard1305c30()
    {
        if (lock) {
            Leave1305c30(lock);
        }
    }
};

bool Function1305c30(State1305c30* state, void* value);
