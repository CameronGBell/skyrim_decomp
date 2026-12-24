// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108bc90, Ref108bc90, Slot108bc90, Owner108bc90, Read108bc90, Finish108bc90, reserved, release, count, unknown, value, lookup, Table108bc90, table: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref108bc90 {
    virtual void reserved() = 0;
    virtual void release() = 0;
    long count;
};

struct Slot108bc90 {
    void* unknown;
    Ref108bc90* value;
};

struct Owner108bc90 {
    struct Table108bc90 {
        void* unknown[47];
        Slot108bc90* (*lookup)(Owner108bc90*, unsigned*);
    }* table;
};

extern "C" Ref108bc90* Read108bc90(void*);
extern "C" void* Finish108bc90(Owner108bc90*, void*);

void* Function108bc90(Owner108bc90* owner, void* stream);
