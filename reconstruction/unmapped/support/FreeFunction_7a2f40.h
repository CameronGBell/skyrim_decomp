// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a2f40, State_7a2f40, prefix, lock, Lock_7a2f40, Guard_7a2f40, held, Enter_7a2f40, Leave_7a2f40, current, gap, count, reserved, target, storage, tail: GUESS(low)
#pragma once

struct Lock_7a2f40 { unsigned char storage[8]; };

struct State_7a2f40 {
    unsigned char prefix[44];
    float current;
    unsigned char gap[16];
    unsigned count;
    unsigned char reserved[12];
    Lock_7a2f40 lock;
    unsigned char tail[12];
    float target;
};

void Enter_7a2f40(Lock_7a2f40* lock);
void Leave_7a2f40(Lock_7a2f40* lock);

struct Guard_7a2f40 {
    Lock_7a2f40* held;

    explicit Guard_7a2f40(Lock_7a2f40* lock) : held(lock)
    {
        Enter_7a2f40(held);
    }

    ~Guard_7a2f40()
    {
        if (held)
            Leave_7a2f40(held);
    }
};

void Function7a2f40(State_7a2f40* state, float value);
