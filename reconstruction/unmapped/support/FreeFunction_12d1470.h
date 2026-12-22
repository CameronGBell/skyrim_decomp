// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function12d1470: GUESS(low)
// g_TinyAlloc3356368: STANDIN GUESS(low)
// g_TinyVtable1AE1890: STANDIN GUESS(low)
#pragma once

#include <cstdint>

extern "C"
{
    extern void* (*g_TinyAlloc3356368)(std::uintptr_t);
    extern char g_TinyVtable1AE1890;
}

void* Function12d1470();
