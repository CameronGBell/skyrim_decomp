// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8ce880, Resource_8ce880, Owner_8ce880, ~Owner_8ce880, Pair_8ce880, unknown, references, owner, reserved, resource, Destroy_8ce880: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Resource_8ce880
{
    unsigned char unknown[112];
// volatile: Interlocked decrement updates the shared reference count.
    volatile long references;
    unsigned char reserved[4];
};

extern "C" void Destroy_8ce880(Resource_8ce880*);

struct Owner_8ce880
{
    virtual ~Owner_8ce880();
    unsigned char unknown[120];
// volatile: Interlocked decrement updates the shared reference count.
    volatile long references;
};

struct Pair_8ce880
{
    void* unknown;
    Owner_8ce880* owner;
    unsigned char reserved[16];
    Resource_8ce880* resource;
};

void Function8ce880(Pair_8ce880* pair);
