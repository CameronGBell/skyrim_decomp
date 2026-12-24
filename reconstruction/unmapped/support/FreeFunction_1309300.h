// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1309300, Context1309300, Lock1309300, Data1309300, Guard1309300, unknown, lock, data, value, acquire1309300, release1309300, update1309300: GUESS(low)
#pragma once

#include <cstdint>

struct Lock1309300 {
    std::uint64_t unknown;
};

struct Data1309300 {
    unsigned char unknown[0x7f0];
    unsigned value;
};

struct Context1309300 {
    unsigned char unknown[24];
    Lock1309300 lock;
    Data1309300* data;
};

void acquire1309300(Lock1309300*);
void release1309300(Lock1309300*);
void update1309300(Data1309300*, void*);

struct Guard1309300 {
    Lock1309300* lock;

    explicit Guard1309300(Lock1309300* target) : lock(target)
    {
        if (lock)
            acquire1309300(lock);
    }

    ~Guard1309300()
    {
        if (lock)
            release1309300(lock);
    }
};

void Function1309300(Context1309300* context, void* source, unsigned value);
