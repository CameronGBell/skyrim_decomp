// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5b5a0, Resource_d5b5a0, Owner_d5b5a0, prefix, countAndFlags, dispatch, resource, unknown, release_d5b5a0, g_dispatch_d5b5a0: GUESS(low)
#pragma once

#include <cstddef>

struct Resource_d5b5a0
{
    unsigned char prefix[16];
    unsigned countAndFlags;
};

struct Owner_d5b5a0
{
    const void* dispatch;
    Resource_d5b5a0* resource;
    void* unknown;
};

static_assert(sizeof(Owner_d5b5a0) == 24, "owner allocation size");
extern const void* const g_dispatch_d5b5a0[];
void release_d5b5a0(Resource_d5b5a0* resource);
Owner_d5b5a0* Functiond5b5a0(Owner_d5b5a0* owner, unsigned flags);
