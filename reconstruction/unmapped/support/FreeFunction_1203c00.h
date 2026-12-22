// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1203c00, Source1203c00, Object1203c00, unknown, refs, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Object1203c00
{
    virtual ~Object1203c00();
    long refs;
};

struct Source1203c00
{
    unsigned char unknown[0x30];
    Object1203c00* object;
};

bool Function1203c00(const Source1203c00* source, Object1203c00*& result);
