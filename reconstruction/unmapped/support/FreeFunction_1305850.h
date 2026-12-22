// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305850, State1305850, Lock1305850, Guard1305850, Enter1305850, Leave1305850, Query1305850, prefix, lock, unknown, key: GUESS(low)
#pragma once

struct Lock1305850;
void Enter1305850(Lock1305850*);
void Leave1305850(Lock1305850*);
unsigned Query1305850(unsigned);

struct Lock1305850
{
    unsigned char unknown[0x144];
};

struct State1305850
{
    unsigned char prefix[8];
    Lock1305850 lock;
    unsigned key;
};

struct Guard1305850
{
    Lock1305850* lock;

    explicit Guard1305850(Lock1305850* value) : lock(value)
    {
        if (lock)
            Enter1305850(lock);
    }

    ~Guard1305850()
    {
        if (lock)
            Leave1305850(lock);
    }
};

unsigned Function1305850(State1305850* state);
