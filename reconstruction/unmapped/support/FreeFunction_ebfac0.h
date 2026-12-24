// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionebfac0, Poolebfac0, Allocationebfac0, g_poolebfac0, g_stateebfac0, Initializeebfac0, Allocateebfac0, operator, new[]: GUESS(low)
#pragma once

#include <cstddef>

struct Poolebfac0;
struct Allocationebfac0 {};

extern "C" Poolebfac0 g_poolebfac0;
extern "C" unsigned g_stateebfac0;
extern "C" void Initializeebfac0(Poolebfac0*, unsigned*);
extern "C" void* Allocateebfac0(Poolebfac0*, std::size_t, unsigned, bool);

inline void* operator new[](std::size_t size, Allocationebfac0)
{
    if (g_stateebfac0 != 2)
        Initializeebfac0(&g_poolebfac0, &g_stateebfac0);
    return Allocateebfac0(&g_poolebfac0, size, 0, false);
}

unsigned Functionebfac0(void*, unsigned count, unsigned short** output);
