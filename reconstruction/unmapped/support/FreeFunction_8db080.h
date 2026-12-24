// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8db080, Owner_8db080, Source_8db080, unknown, flags, pointer, owner, id, scale, mode, weight, g_invalid_8db080, Resolve_8db080, ResolveId_8db080: GUESS(low)
#pragma once

#include <cstdint>

struct Source_8db080
{
    std::uint8_t unknown[0x28];
    unsigned flags;
};

struct Owner_8db080
{
    void* pointer;
    ~Owner_8db080();
};

extern unsigned g_invalid_8db080;
void Resolve_8db080(unsigned*, Source_8db080*);

inline unsigned ResolveId_8db080(Source_8db080* source)
{
    if (source && !(source->flags & 0x3ff))
        return g_invalid_8db080;
    unsigned id;
    Resolve_8db080(&id, source);
    return id;
}

struct Function8db080
{
    Owner_8db080 owner;
    unsigned id;
    float scale;
    int mode;
    float weight;

    Function8db080(Source_8db080* source, float scale, int mode, float weight);
};
