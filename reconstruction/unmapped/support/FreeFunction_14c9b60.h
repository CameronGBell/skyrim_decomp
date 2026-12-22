// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9b60, Resource_14c9b60, Holder_14c9b60, destroy_14c9b60, finish_14c9b60, references, unknown, resource, data, holder: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Resource_14c9b60
{
    long references;
    unsigned char unknown[0x34];
};

struct Holder_14c9b60
{
    void* unknown;
    Resource_14c9b60* resource;
    void* data;
};

extern "C" void destroy_14c9b60(Resource_14c9b60*);
extern "C" void finish_14c9b60(Holder_14c9b60*);

void Function14c9b60(Holder_14c9b60* holder);
