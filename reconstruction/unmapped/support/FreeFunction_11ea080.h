// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ea080, Owner_11ea080, prefix, owned, shared, Shared_11ea080, references, Destroy_11ea080: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared_11ea080 {
    virtual ~Shared_11ea080();
    long references;
};

struct Owner_11ea080 {
    unsigned char prefix[0x30];
    void* owned;
    Shared_11ea080* shared;
};

extern "C" void Destroy_11ea080(void* owned);

void Function11ea080(Owner_11ea080* owner);
