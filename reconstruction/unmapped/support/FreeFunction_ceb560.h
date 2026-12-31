// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, gInstanceceb560, Functionceb560, Innerceb560, Objceb560, inner08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the location and cleanup of the embedded member are known.
struct Innerceb560
{
    ~Innerceb560();
};

struct Objceb560
{
    ~Objceb560();
    virtual void Slot00();
    Innerceb560 inner08;
};
static_assert(offsetof(Objceb560, inner08) == 0x08, "Objceb560::inner08 offset");

extern void* gInstanceceb560;

inline Objceb560::~Objceb560()
{
    gInstanceceb560 = nullptr;
}

void Functionceb560(Objceb560* a_object);
