// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function100c010, Resource100c010, Entry100c010, Drop100c010, Query, Retain, Release, first, second, unknown, references, left, right: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource100c010
{
    virtual void Query() = 0;
    virtual void Retain() = 0;
    virtual void Release() = 0;
};

struct Entry100c010
{
    Resource100c010* first;
    Resource100c010* second;
    unsigned char unknown[8];
    long references;
    void* left;
    void* right;
};

extern "C" void Drop100c010(void* value);

void Function100c010(void*, Entry100c010* entry);
