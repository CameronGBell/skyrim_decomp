// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec68f0, Referenceec68f0, block, Blockec68f0, DropEc68f0, references, reserved, data, Acquireec68f0, Releaseec68f0: GUESS(low)
#pragma once

#include <intrin.h>

struct Blockec68f0 {
    long references;
    unsigned reserved;
    char data[1];

    bool DropEc68f0()
    {
        // Atomically identify the last reference.
        return _InterlockedExchangeAdd(&references, -1) == 1;
    }
};

extern "C" void Releaseec68f0(Blockec68f0* block);

struct Referenceec68f0 {
    Blockec68f0* block;

    ~Referenceec68f0()
    {
        if (block && block->DropEc68f0())
            Releaseec68f0(block);
    }
};

extern "C" void Acquireec68f0(void* source, Referenceec68f0* result);

char* Functionec68f0(void* source);
