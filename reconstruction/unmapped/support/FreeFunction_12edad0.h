// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12edad0, Slot12edad0, Lock12edad0, Guard12edad0, value, lock, acquire12edad0, release12edad0: GUESS(low)
#pragma once

struct Lock12edad0;
struct Slot12edad0
{
    void* value;
    Lock12edad0* lock;
};

void acquire12edad0(Lock12edad0** lock);
void release12edad0(Lock12edad0** lock);

struct Guard12edad0
{
    Lock12edad0** lock;

    explicit Guard12edad0(Lock12edad0** entry) : lock(entry)
    {
        if (lock)
            acquire12edad0(lock);
    }

    ~Guard12edad0()
    {
        if (lock)
            release12edad0(lock);
    }
};

void Function12edad0(Slot12edad0* slot);
