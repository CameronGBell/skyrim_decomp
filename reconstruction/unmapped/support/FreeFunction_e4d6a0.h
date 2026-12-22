// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Rangee4d6a0, data, count, Resulte4d6a0, range, unknown, index, Lookupe4d6a0, storage, Cachee4d6a0, prefix, lookup, flags, Refreshe4d6a0, Finde4d6a0, Functione4d6a0, cache, key: GUESS(low)
#pragma once

#include <cstddef>

struct Rangee4d6a0
{
    void* data;
    std::size_t count;
};

struct Resulte4d6a0
{
    Rangee4d6a0* range;
    void* unknown;
    int index;
};

struct Lookupe4d6a0
{
    unsigned char storage[0x180];
};

struct Cachee4d6a0
{
    unsigned char prefix[0x48];
    Lookupe4d6a0 lookup;
    unsigned char flags;
};

extern void Refreshe4d6a0(Cachee4d6a0*);
extern void Finde4d6a0(Lookupe4d6a0*, Resulte4d6a0*, const void*);

int Functione4d6a0(Cachee4d6a0* cache, const void* key);
