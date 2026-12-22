// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106a210, Resource_106a210, Payload_106a210, Entry_106a210, unknown, references, resource, values, key, payload, next: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource_106a210
{
    void* unknown;
    long references;
};

struct Payload_106a210
{
    Resource_106a210* resource;
    unsigned values[9];
};

struct Entry_106a210
{
    void* key;
    Payload_106a210 payload;
    Entry_106a210* next;
};

void Function106a210(Entry_106a210* entry, Entry_106a210* next, void* const* key, const Payload_106a210* source);
