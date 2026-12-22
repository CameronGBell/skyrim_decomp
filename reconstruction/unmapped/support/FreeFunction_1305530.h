// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305530, Lock1305530, Guard1305530, lock, Enter1305530, Leave1305530, Record1305530, value, Handle1305530, record, unknown: GUESS(low)
#pragma once

struct Lock1305530 {
    unsigned char unknown[0x144];
};

void Enter1305530(Lock1305530* lock);
void Leave1305530(Lock1305530* lock);

struct Guard1305530 {
    Lock1305530* lock;

    inline explicit Guard1305530(Lock1305530* target) : lock(target)
    {
        if (lock)
            Enter1305530(lock);
    }

    inline ~Guard1305530()
    {
        if (lock)
            Leave1305530(lock);
    }
};

struct Record1305530 {
    unsigned char unknown[8];
    Lock1305530 lock;
    unsigned value;
};

struct Handle1305530 {
    unsigned char unknown[8];
    Record1305530* record;
};

unsigned Function1305530(Handle1305530* handle);
