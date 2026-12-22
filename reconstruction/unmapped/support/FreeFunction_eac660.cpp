// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeac660 Functioneac660
// Adapted bodies: none.
#include "FreeFunction_eac660.h"

// Populate the cached path on first use and return its narrow representation.
const char* Functioneac660()
{
    if (!g_patheac660[0]) {
        if (const wchar_t* path = g_queryeac660()) {
            g_copyeac660(g_wideeac660, 1024, path);
        }
        Converteac660(g_patheac660, 260, g_wideeac660);
    }
    return g_patheac660;
}
