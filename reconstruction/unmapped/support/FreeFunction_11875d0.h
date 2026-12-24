// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11875d0, Resource_11875d0, Slot0, Slot1, Release, Handle_11875d0, ~Handle_11875d0, ptr, Reset, State_11875d0, ~State_11875d0, unknown, active, reserved, first, second, current, extra, tail: GUESS(low)
#pragma once

struct Resource_11875d0 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Release() = 0;
};

struct Handle_11875d0 {
    Resource_11875d0* ptr;

    inline void Reset()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }

    inline ~Handle_11875d0()
    {
        if (ptr)
            ptr->Release();
    }
};

struct State_11875d0 {
    char unknown[0x10];
    bool active;
    char reserved[0x2F];
    Handle_11875d0 first;
    Handle_11875d0 second;
    void* current;
    char extra[0x30];
    void* tail;

    inline ~State_11875d0()
    {
        first.Reset();
        second.Reset();
        current = nullptr;
        tail = nullptr;
        active = false;
    }
};

void Function11875d0(State_11875d0* state);
