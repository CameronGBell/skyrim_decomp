// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function123ea0, PtrHolder123ea0, g_singleton123ea0, HelperCf31e0, ptr00: GUESS(low)
#pragma once

struct PtrHolder123ea0
{
    void* ptr00;  // 00
};

extern void* g_singleton123ea0;           // external: 0x369ae18
extern void HelperCf31e0(void* target);   // external: 0xcf31e0

PtrHolder123ea0* Function123ea0(PtrHolder123ea0* out);
