// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9926e0, Resource9926e0, Reference9926e0, Object9926e0, Pair9926e0, Cleanup9926e0, destroy, release, count, prefix, reference, resource, object, handle, Handle9926e0, pair: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource9926e0
{
    virtual ~Resource9926e0();
};

struct Reference9926e0
{
    virtual void destroy();
    virtual void release();
    long count;
};

struct Object9926e0
{
    unsigned char prefix[0x20];
    Reference9926e0 reference;
};

struct Cleanup9926e0
{
    Resource9926e0* resource;

    inline ~Cleanup9926e0()
    {
        delete resource;
    }
};

struct Handle9926e0
{
    Object9926e0* object;

    inline ~Handle9926e0()
    {
        if (object) {
            auto& reference = object->reference;
// Update the shared packed count atomically.
            if ((_InterlockedDecrement(&reference.count) & 0x3ff) == 0) {
                reference.release();
            }
        }
    }
};

struct Pair9926e0 : Cleanup9926e0
{
    Handle9926e0 handle;
};

void Function9926e0(Pair9926e0* pair);
