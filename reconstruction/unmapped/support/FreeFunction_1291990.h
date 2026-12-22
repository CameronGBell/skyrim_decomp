// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1291990, State1291990, unknown00, count, unknown32, lock, Guard1291990, Enter1291990, Leave1291990, Update1291990: GUESS(low)
#pragma once

struct State1291990
{
    unsigned char unknown00[48];
    unsigned short count;
    unsigned char unknown32[14];
    unsigned char lock[40];
};

extern "C" __declspec(dllimport) void Enter1291990(void*);
extern "C" __declspec(dllimport) void Leave1291990(void*);
void Update1291990(State1291990*, State1291990*);

struct Guard1291990
{
    void* lock;

    inline explicit Guard1291990(void* value) : lock(value)
    {
        Enter1291990(lock);
    }

    inline ~Guard1291990()
    {
        if (lock)
            Leave1291990(lock);
    }
};

void Function1291990(State1291990* state);
