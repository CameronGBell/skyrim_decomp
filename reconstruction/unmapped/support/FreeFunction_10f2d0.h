// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10f2d0, Pool10f2d0, g_pool10f2d0, g_state10f2d0, Initialize10f2d0, Allocate10f2d0: GUESS(low)
#pragma once

struct Pool10f2d0;
extern "C" {
    extern Pool10f2d0 g_pool10f2d0;
    extern unsigned g_state10f2d0;
    void Initialize10f2d0(Pool10f2d0*, unsigned*);
    void* Allocate10f2d0(Pool10f2d0*, unsigned long long, unsigned, bool);
}

unsigned Function10f2d0(void*, unsigned size, void** output);
