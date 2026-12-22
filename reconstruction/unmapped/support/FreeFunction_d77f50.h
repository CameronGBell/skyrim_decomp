// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond77f50, Ownerd77f50, table, unknown, resource, state, tagged, Entryd77f50, references, Managerd77f50, methods, slots, recycle, ManagerTabled77f50, g_managerd77f50, g_derivedd77f50, g_based77f50, Freed77f50: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

struct Entryd77f50
{
    void* unknown;
    long references;
};

struct Managerd77f50;
struct ManagerTabled77f50
{
    void* slots[12];
    void (*recycle)(Managerd77f50*, Entryd77f50*);
};

struct Managerd77f50
{
    ManagerTabled77f50* methods;
};

struct Ownerd77f50
{
    const void* table;
    unsigned char unknown[0x18];
    void* resource;
    std::uintptr_t state;
    std::uintptr_t tagged;
};

extern "C" {
    extern const void* g_derivedd77f50[];
    extern const void* g_based77f50[];
    extern Managerd77f50* g_managerd77f50;
    void Freed77f50(void* resource);
}

void Functiond77f50(Ownerd77f50* owner);
