// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8dde0, Entry_d8dde0, Array_d8dde0, Heap_d8dde0, HeapOps_d8dde0, release_d8dde0, heap_d8dde0, unknown, unknown48, resource, entries, count, ops, freeEntries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry_d8dde0 {
    std::uint8_t unknown[40];
    void* resource;
    std::uint64_t unknown48;
};

struct Array_d8dde0 {
    Entry_d8dde0* entries;
    std::size_t count;
};

struct Heap_d8dde0;
struct HeapOps_d8dde0 {
    void* unknown[12];
    void (*freeEntries)(Heap_d8dde0*, Entry_d8dde0*);
};

struct Heap_d8dde0 {
    HeapOps_d8dde0* ops;
};

extern "C" Heap_d8dde0* heap_d8dde0;
extern "C" void release_d8dde0(void*);

void Functiond8dde0(Array_d8dde0* array);
