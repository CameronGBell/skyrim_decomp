// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3e500, Entry_e3e500, Resource_e3e500, Heap_e3e500, HeapOps_e3e500, refs, prefix, resource, slots, release, ops, Destroy_e3e500, g_heap_e3e500: GUESS(low)
#pragma once

#include <cstddef>

struct Resource_e3e500 {
    unsigned refs;
};

struct Entry_e3e500 {
    unsigned char prefix[16];
    Resource_e3e500* resource;
};

struct Heap_e3e500;
struct HeapOps_e3e500 {
    void* slots[12];
    void (*release)(Heap_e3e500*, void*);
};

struct Heap_e3e500 {
    const HeapOps_e3e500* ops;
};

extern "C" {
    extern Heap_e3e500* g_heap_e3e500;
    void Destroy_e3e500(Resource_e3e500*);
}

void Functione3e500(Entry_e3e500* entries, std::size_t count);
