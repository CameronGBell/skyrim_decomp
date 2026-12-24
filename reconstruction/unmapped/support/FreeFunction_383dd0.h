// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function383dd0, Entry383dd0, value, Ref383dd0, destroy, count, Group383dd0, first, second, unknown, left, right, extra, last, Clear383dd0, Release383dd0: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry383dd0 {
    void* value;
};

struct Ref383dd0 {
    virtual void destroy(unsigned flags) = 0;
    long count;
};

struct Group383dd0 {
    Entry383dd0 first;
    Entry383dd0 second;
    unsigned char unknown[16];
    Ref383dd0* left;
    Ref383dd0* right;
    void* extra;
    Entry383dd0 last;
};

extern "C" void Clear383dd0(Entry383dd0*);

inline void Release383dd0(Ref383dd0* ref)
{
    if (ref) {
// Release the shared reference atomically.
        if (_InterlockedExchangeAdd(&ref->count, -1) == 1)
            ref->destroy(1);
    }
}

void Function383dd0(Group383dd0* group);
