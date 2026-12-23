// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6b0d0, Objectd6b0d0, Resourced6b0d0, Managerd6b0d0, Methodsd6b0d0, table, secondary, reserved, gap, tail, resource, tagged, count, methods, release, g_primaryd6b0d0, g_secondaryd6b0d0, g_managerd6b0d0, Cleard6b0d0, Finishd6b0d0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Resourced6b0d0 {
    std::uint8_t reserved[8];
// volatile: Interlocked reference updates share this counter.
    volatile long count;
};

struct Objectd6b0d0 {
    const void* table;
    std::uint8_t reserved[24];
    const void* secondary;
    std::uint8_t gap[72];
    void* resource;
    std::uint8_t tail[16];
    std::uintptr_t tagged;
};

struct Managerd6b0d0;
struct Methodsd6b0d0 {
    void* reserved[12];
    void (*release)(Managerd6b0d0*, void*);
};

struct Managerd6b0d0 {
    Methodsd6b0d0* methods;
};

extern "C" {
extern const void* const g_primaryd6b0d0[];
extern const void* const g_secondaryd6b0d0[];
extern Managerd6b0d0* g_managerd6b0d0;
void Cleard6b0d0(Objectd6b0d0*, unsigned);
void Finishd6b0d0(Objectd6b0d0*);
}

void Functiond6b0d0(Objectd6b0d0* object);
