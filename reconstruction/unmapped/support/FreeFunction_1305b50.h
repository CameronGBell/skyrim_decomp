// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305b50, Lock_1305b50, State_1305b50, reserved, lock, item, enter_1305b50, leave_1305b50, ready_1305b50, Guard_1305b50, value, state, guard: GUESS(low)
#pragma once

struct Lock_1305b50;
void enter_1305b50(Lock_1305b50*);
void leave_1305b50(Lock_1305b50*);
bool ready_1305b50(void*);

struct Lock_1305b50 {
    unsigned long long reserved;
};

struct State_1305b50 {
    void* reserved;
    Lock_1305b50 lock;
    void* item;
};

struct Guard_1305b50 {
    Lock_1305b50* lock;
    explicit Guard_1305b50(Lock_1305b50* value) : lock(value)
    {
        if (lock)
            enter_1305b50(lock);
    }
    ~Guard_1305b50()
    {
        if (lock)
            leave_1305b50(lock);
    }
};

bool Function1305b50(State_1305b50* state);
