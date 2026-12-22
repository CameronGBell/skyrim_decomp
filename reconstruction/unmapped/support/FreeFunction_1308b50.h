// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1308b50, Lock1308b50, Guard1308b50, Record1308b50, Owner1308b50, Enter1308b50, Leave1308b50, lock, record, value, unknown, state: GUESS(low)
#pragma once

struct Lock1308b50 { unsigned long long state; };
void Enter1308b50(Lock1308b50*);
void Leave1308b50(Lock1308b50*);

struct Guard1308b50
{
    Lock1308b50* lock;

    explicit Guard1308b50(Lock1308b50* target) : lock(target)
    {
        if (lock)
            Enter1308b50(lock);
    }

    ~Guard1308b50()
    {
        if (lock)
            Leave1308b50(lock);
    }
};

struct Record1308b50
{
    char unknown[0x7f0];
    unsigned value;
};

struct Owner1308b50
{
    char unknown[0x18];
    Lock1308b50 lock;
    Record1308b50* record;
};

unsigned Function1308b50(Owner1308b50* owner);
