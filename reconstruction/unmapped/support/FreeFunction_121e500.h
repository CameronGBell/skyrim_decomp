// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121e500, Owner121e500, Resource121e500, destroy, references, unknown, unknownTail, resource, storage, count: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource121e500
{
    virtual void destroy(unsigned flags);
    // volatile: interlocked decrement protects the shared reference count.
    volatile long references;
};

struct Owner121e500
{
    char unknown[32];
    Resource121e500* resource;
    void* storage;
    char unknownTail[8];
    unsigned count;
};

void Function121e500(Owner121e500* owner);  // compared: 0x121e500
