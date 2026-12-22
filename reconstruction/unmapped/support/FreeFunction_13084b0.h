// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13084b0, State_13084b0, Lock_13084b0, storage_13084b0, unknown_13084b0, lock_13084b0, active_13084b0, Guard_13084b0, held_13084b0, Enter_13084b0, Leave_13084b0: GUESS(low)
#pragma once

struct Lock_13084b0 {
    unsigned char storage_13084b0[152];
};

struct State_13084b0 {
    unsigned char unknown_13084b0[24];
    Lock_13084b0 lock_13084b0;
    bool active_13084b0;
};

void Enter_13084b0(Lock_13084b0* lock);
void Leave_13084b0(Lock_13084b0* lock);

struct Guard_13084b0 {
    Lock_13084b0* held_13084b0;

    explicit Guard_13084b0(Lock_13084b0* lock) : held_13084b0(lock)
    {
        if (held_13084b0)
            Enter_13084b0(held_13084b0);
    }

    ~Guard_13084b0()
    {
        if (held_13084b0)
            Leave_13084b0(held_13084b0);
    }
};

bool Function13084b0(State_13084b0* state);
