// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d2a80 Function13d2a80
// CI hash: 0x13d2a80 ?Function13d2a80@@YAPEBD_K@Z
// Adapted bodies: none.
#include "FreeFunction_13d2a80.h"

// Select the label for a code or return the fallback label.
const char* Function13d2a80(unsigned long long code)
{
    switch (code) {
    case 1: return g_first13d2a80;
    case 2: return g_second13d2a80;
    case 3: return g_third13d2a80;
    case 4: return g_fourth13d2a80;
    case 5: return g_fifth13d2a80;
    default: return g_fallback13d2a80;
    }
}
