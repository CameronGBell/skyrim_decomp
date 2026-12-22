// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fc140, State_12fc140, prefix, lock, Lock_12fc140, Guard_12fc140, held, Enter_12fc140, Leave_12fc140, Query_12fc140, storage: GUESS(low)
#pragma once

struct Lock_12fc140 { unsigned char storage[8]; };

struct State_12fc140 {
    unsigned char prefix[224];
    Lock_12fc140 lock;
};

void Enter_12fc140(Lock_12fc140* lock);
void Leave_12fc140(Lock_12fc140* lock);
bool Query_12fc140(State_12fc140* state);

struct Guard_12fc140 {
    Lock_12fc140* held;

    explicit Guard_12fc140(Lock_12fc140* lock) : held(lock)
    {
        if (held)
            Enter_12fc140(held);
    }

    ~Guard_12fc140()
    {
        if (held)
            Leave_12fc140(held);
    }
};

bool Function12fc140(State_12fc140* state);
