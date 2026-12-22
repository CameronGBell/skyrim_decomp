// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133e4b0, Slot133e4b0, value, lock, Guard133e4b0, mutex, Enter133e4b0, Leave133e4b0: GUESS(low)
#pragma once

struct Slot133e4b0 {
    void* value;
    unsigned long long lock;
};

void Enter133e4b0(void* mutex);
void Leave133e4b0(void* mutex);

struct Guard133e4b0 {
    void* mutex;

    explicit Guard133e4b0(void* lock) : mutex(lock)
    {
        if (mutex)
            Enter133e4b0(mutex);
    }

    ~Guard133e4b0()
    {
        if (mutex)
            Leave133e4b0(mutex);
    }
};

void Function133e4b0(Slot133e4b0* slot);  // compared: 0x133e4b0
