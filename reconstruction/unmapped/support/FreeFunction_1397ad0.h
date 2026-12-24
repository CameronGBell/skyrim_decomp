// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1397ad0, Lock_1397ad0, acquire_1397ad0, release_1397ad0, Guard_1397ad0, ~Guard_1397ad0, lock, State_1397ad0, Event_1397ad0, unknown, value, kind, refresh_1397ad0: GUESS(low)
#pragma once

#include <cstdint>

struct Lock_1397ad0 { unsigned char unknown[8]; };
void acquire_1397ad0(Lock_1397ad0*);
void release_1397ad0(Lock_1397ad0*);

struct Guard_1397ad0
{
    Lock_1397ad0* lock;

    explicit Guard_1397ad0(Lock_1397ad0* target) : lock(target)
    {
        if (lock)
            acquire_1397ad0(lock);
    }

    ~Guard_1397ad0()
    {
        if (lock)
            release_1397ad0(lock);
    }
};

struct State_1397ad0
{
    unsigned char unknown[0x78];
    void* value;
    Lock_1397ad0 lock;
};

struct Event_1397ad0
{
    unsigned char unknown[0x10];
    std::uint64_t kind;
};

void refresh_1397ad0(State_1397ad0*);

void Function1397ad0(State_1397ad0* state, const Event_1397ad0* event);
