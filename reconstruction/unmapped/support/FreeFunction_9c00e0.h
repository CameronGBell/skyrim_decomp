// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ~Handle9c00e0, Handle9c00e0, Record9c00e0, record, references, Pool9c00e0, g_pool9c00e0, g_state9c00e0, operator delete, initialize9c00e0, release9c00e0, ~Record9c00e0: GUESS(low)
#pragma once

#include <intrin.h>

struct Record9c00e0 {
    long references;
    ~Record9c00e0();
    static void operator delete(void* memory);
};

struct Handle9c00e0 {
    Record9c00e0* record;
    ~Handle9c00e0();
};

struct Pool9c00e0;

extern Pool9c00e0 g_pool9c00e0;
extern unsigned g_state9c00e0;
void initialize9c00e0(Pool9c00e0*, unsigned*);
void release9c00e0(Pool9c00e0*, void*, unsigned);

inline void Record9c00e0::operator delete(void* memory)
{
    if (g_state9c00e0 != 2) {
        initialize9c00e0(&g_pool9c00e0, &g_state9c00e0);
    }
    release9c00e0(&g_pool9c00e0, memory, 0);
}
