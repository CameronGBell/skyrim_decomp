// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f3cf0, List_5f3cf0, Node_5f3cf0, Lock_5f3cf0, Guard_5f3cf0, enter_5f3cf0, leave_5f3cf0, key, unknown, next, head, lock, reserved: GUESS(low)
#pragma once

struct Node_5f3cf0 {
    unsigned key;
    unsigned char unknown[68];
    Node_5f3cf0* next;
};

struct Lock_5f3cf0;
struct List_5f3cf0 {
    void* unknown;
    Node_5f3cf0* head;
    void* reserved;
    Lock_5f3cf0* lock;
};

extern "C" __declspec(dllimport) void enter_5f3cf0(Lock_5f3cf0**);
extern "C" __declspec(dllimport) void leave_5f3cf0(Lock_5f3cf0**);

struct Guard_5f3cf0 {
    Lock_5f3cf0** lock;

    inline explicit Guard_5f3cf0(Lock_5f3cf0** value) : lock(value)
    {
        enter_5f3cf0(lock);
    }

    inline ~Guard_5f3cf0()
    {
        if (lock)
            leave_5f3cf0(lock);
    }
};

bool Function5f3cf0(List_5f3cf0* list, unsigned key);
