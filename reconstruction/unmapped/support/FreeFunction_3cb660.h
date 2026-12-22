// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3cb660, Owner_3cb660, Resource_3cb660, refs, table, unknown, resource, Destroy_3cb660, g_baseTable_3cb660: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Resource_3cb660 {
    long refs;
    unsigned char unknown[0x2778 - sizeof(long)];
};

struct Owner_3cb660 {
    const void* table;
    unsigned char unknown[16];
    Resource_3cb660* resource;
};

extern "C" {
    extern const void* const g_baseTable_3cb660[];
    void Destroy_3cb660(Resource_3cb660*);
}

void Function3cb660(Owner_3cb660* owner);
