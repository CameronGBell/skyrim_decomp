// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305670, View_1305670, view, Lock_1305670, Enter_1305670, Leave_1305670, Guard_1305670, lock, value, storage, Entry_1305670, unknown, mutex, data, context, entry, g_empty_1305670: GUESS(low)
#pragma once

struct Lock_1305670;
void Enter_1305670(Lock_1305670*);
void Leave_1305670(Lock_1305670*);

struct Guard_1305670 {
    Lock_1305670* lock;

    explicit Guard_1305670(Lock_1305670* value) : lock(value)
    {
        if (lock)
            Enter_1305670(lock);
    }

    ~Guard_1305670()
    {
        if (lock)
            Leave_1305670(lock);
    }
};

struct Lock_1305670 {
    unsigned char storage[0x40];
};

struct Entry_1305670 {
    void* unknown;
    Lock_1305670 mutex;
    char data[1];
};

struct View_1305670 {
    void* context;
    Entry_1305670* entry;
};

extern const char g_empty_1305670[];

const char* Function1305670(View_1305670* view);
