// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function82bc40, Object82bc40, reserved, release, references, Entry82bc40, object, data, Range82bc40, entries: GUESS(low)
#pragma once

#include <intrin.h>

struct Object82bc40 {
    virtual void reserved() = 0;
    virtual void release() = 0;
    long references;
};

struct Entry82bc40 {
    Object82bc40* object;
    void* data;

    ~Entry82bc40()
    {
        Object82bc40* current = object;
// Atomically identify the last reference.
        if (current && _InterlockedExchangeAdd(&current->references, -1) == 1)
            current->release();
    }
};

struct Range82bc40 {
    Entry82bc40* entries;
};

void Function82bc40(Range82bc40* range, unsigned start, unsigned count);
