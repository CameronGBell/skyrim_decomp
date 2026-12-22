// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed79f0 Functioned79f0
// CI hash: 0xed79f0 ?Functioned79f0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ed79f0.h"

// Initialize the shared pair on demand and configure both entries with the same value.
void Functioned79f0()
{
    if (!g_paired79f0)
        g_paired79f0 = initializeed79f0(&g_storageed79f0);
    configureed79f0(g_paired79f0->firsted79f0, 256);
    configureed79f0(g_paired79f0->seconded79f0, 256);
}
