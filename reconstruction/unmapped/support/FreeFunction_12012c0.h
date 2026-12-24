// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource12012c0, references, Handle12012c0, value, Source12012c0, State12012c0, prefix, source, Acquire12012c0, Apply12012c0, Function12012c0, state: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource12012c0 {
    virtual ~Resource12012c0();
    long references;
};

struct Handle12012c0 {
    Resource12012c0* value;

    inline ~Handle12012c0()
    {
        auto* resource = value;
// Atomically release the temporary reference.
        if (resource && _InterlockedExchangeAdd(&resource->references, -1) == 1) {
            delete resource;
        }
    }
};

struct Source12012c0;
struct State12012c0 {
    unsigned char prefix[32];
    Source12012c0* source;
};

bool Acquire12012c0(Source12012c0*, Handle12012c0*);
void Apply12012c0(State12012c0*, Handle12012c0*);

void Function12012c0(State12012c0* state, Source12012c0* source);
