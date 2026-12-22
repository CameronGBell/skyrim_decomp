// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12284c0, Object12284c0, Lock12284c0, Guard12284c0, unknown00, flags, unknown14, lock, Acquire12284c0, Release12284c0: GUESS(low)
#pragma once

struct Lock12284c0;
void Acquire12284c0(Lock12284c0* lock);
void Release12284c0(Lock12284c0* lock);

struct Lock12284c0 {
    unsigned char unknown00;
};

struct Object12284c0 {
    unsigned char unknown00[0x10];
    unsigned flags;
    unsigned char unknown14[0x64];
    Lock12284c0 lock;
};

struct Guard12284c0 {
    Lock12284c0* lock;

    explicit Guard12284c0(Lock12284c0* value) : lock(value) { Acquire12284c0(lock); }
    ~Guard12284c0()
    {
        if (lock)
            Release12284c0(lock);
    }
};

extern "C" bool Function12284c0(Object12284c0* object);
