// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1245760, Resource1245760, Owner1245760, count1245760, body1245760, name1245760, table1245760, resource1245760, g_table1245760, DestroyName1245760, DestroyBody1245760, Free1245760, Cleanup1245760: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Resource1245760 {
// volatile: Interlocked decrements protect the shared reference count.
    volatile long count1245760;
    unsigned char body1245760[0xe4];
    unsigned char name1245760[0x10];
};

struct Owner1245760 {
    const void* table1245760;
    Resource1245760* resource1245760;
};

extern "C" {
    extern const void* const g_table1245760[];
    void DestroyName1245760(void*);
    void DestroyBody1245760(void*);
    void Free1245760(void*, std::uint64_t);
    void Cleanup1245760(Owner1245760*);
}

void Function1245760(Owner1245760* owner);
