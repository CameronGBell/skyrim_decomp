// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f2a40, Assign11f2a40, Resource11f2a40, references, unknown, Handle11f2a40, pointer, Entry11f2a40, tag, resource, Destroy11f2a40: GUESS(low)
#pragma once

#include <cstdint>

struct Resource11f2a40
{
    long references;
    unsigned char unknown[0xac];
};

struct Handle11f2a40
{
    Resource11f2a40* pointer;
};

struct Entry11f2a40
{
    unsigned tag;
    Handle11f2a40 resource;
};

extern "C" void Destroy11f2a40(Resource11f2a40* resource);

Entry11f2a40* Function11f2a40(Entry11f2a40* dest, const Entry11f2a40* source);  // compared: 0x11f2a40
