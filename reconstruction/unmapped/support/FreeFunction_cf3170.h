// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf3170, Linkcf3170, references, owner, Objectcf3170, table, unknown, link, Poolcf3170, PoolTablecf3170, slots, freeLinkcf3170, g_poolcf3170, g_derivedcf3170, g_basecf3170: GUESS(low)
#pragma once

#include <new>

struct Linkcf3170 {
    int references;
    void* owner;
};

struct Objectcf3170 {
    const void* table;
    void* unknown;
    Linkcf3170* link;
};

struct Poolcf3170;
struct PoolTablecf3170 {
    void* slots[12];
    void (*freeLinkcf3170)(Poolcf3170*, Linkcf3170*);
};

struct Poolcf3170 {
    PoolTablecf3170* table;
};

extern Poolcf3170* g_poolcf3170;
extern const void* const g_derivedcf3170[];
extern const void* const g_basecf3170[];

Objectcf3170* Functioncf3170(Objectcf3170* object, unsigned flags);
