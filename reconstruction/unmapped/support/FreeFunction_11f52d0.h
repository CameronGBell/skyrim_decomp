// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f52d0, Object_11f52d0, unknown, refs, id, object, replace_11f52d0, Shared_11f52d0, ~Shared_11f52d0, ~Object_11f52d0, ptr: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_11f52d0
{
    virtual ~Object_11f52d0();
    unsigned char unknown[32];
    long refs;
};

static inline void replace_11f52d0(Object_11f52d0*& slot, Object_11f52d0* incoming);

struct Shared_11f52d0
{
    Object_11f52d0* ptr = nullptr;
    ~Shared_11f52d0();
};

struct Function11f52d0
{
    unsigned id;
    Shared_11f52d0 object;
    Function11f52d0(const Function11f52d0& source);
};
