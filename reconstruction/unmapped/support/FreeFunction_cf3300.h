// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf3300, Entry_cf3300, flags, unknown, tail, Array_cf3300, entries, count, Allocator_cf3300, slots, release, g_allocator_cf3300, cleanup_cf3300, Slots_cf3300: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_cf3300
{
    unsigned char unknown[8];
    unsigned flags;
    unsigned char tail[12];
};

struct Array_cf3300
{
    Entry_cf3300* entries;
    std::size_t count;
};

struct Allocator_cf3300
{
    struct Slots_cf3300
    {
        void* unknown[12];
        void (*release)(Allocator_cf3300*, Entry_cf3300*);
    }* slots;
};

extern Allocator_cf3300* g_allocator_cf3300;
void cleanup_cf3300(Entry_cf3300*);

void Functioncf3300(Array_cf3300* array);
