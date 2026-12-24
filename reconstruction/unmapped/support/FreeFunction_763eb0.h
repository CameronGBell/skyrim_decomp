// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function763eb0, Target_763eb0, Reference_763eb0, Handle_763eb0, reserved, release, count, target, player_763eb0, find_763eb0, update_763eb0, skip, handle, drop: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference_763eb0 {
    virtual ~Reference_763eb0() = default;
    virtual void release();
    long count;

    void drop()
    {
// Release the last counted reference.
        if ((_InterlockedDecrement(&count) & 0x3ff) == 0)
            release();
    }
};

struct Target_763eb0 {
    char reserved[0x20];
    Reference_763eb0 reference;
};

struct Handle_763eb0 {
    Target_763eb0* target;
    ~Handle_763eb0()
    {
        if (target)
            target->reference.drop();
    }
};

extern void* player_763eb0;
bool find_763eb0(void*, Handle_763eb0*);
void update_763eb0(Target_763eb0*, unsigned);

void Function763eb0(bool skip);
