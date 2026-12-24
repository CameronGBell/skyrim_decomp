// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13058c0, Lock_13058c0, Guard_13058c0, State_13058c0, Context_13058c0, Acquire_13058c0, Release_13058c0, Convert_13058c0, lock, storage, unknown, code, state, prefix: GUESS(low)
#pragma once

struct Lock_13058c0;

void Acquire_13058c0(Lock_13058c0* lock);
void Release_13058c0(Lock_13058c0* lock);
unsigned Convert_13058c0(unsigned code);

struct Lock_13058c0 {
    unsigned char storage[0x144];
};

struct State_13058c0 {
    void* prefix;
    Lock_13058c0 lock;
    unsigned code;
};

struct Context_13058c0 {
    void* unknown;
    State_13058c0* state;
};

struct Guard_13058c0 {
    Lock_13058c0* lock;

    inline explicit Guard_13058c0(Lock_13058c0* value) : lock(value)
    {
        if (lock) {
            Acquire_13058c0(lock);
        }
    }

    inline ~Guard_13058c0()
    {
        if (lock) {
            Release_13058c0(lock);
        }
    }
};

unsigned Function13058c0(Context_13058c0* context);
