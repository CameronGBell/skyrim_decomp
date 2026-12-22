// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x123e10 Function123e10
// Adapted bodies: none.
#include "FreeFunction_123e10.h"

// Retains *a_src, releases the previous g_ptr123e10, replaces it, and returns its address.
void** Function123e10(void* a_unused, void** a_src)
{
    (void)a_unused;
    if (*a_src) {
        AddRefCF31E0(*a_src);
    }
    if (g_ptr123e10) {
        ReleaseCF3250(g_ptr123e10);
    }
    g_ptr123e10 = *a_src;
    return &g_ptr123e10;
}
