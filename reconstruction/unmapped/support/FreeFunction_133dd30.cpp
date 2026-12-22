// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133dd30 Function133dd30
// CI hash: 0x133dd30 ?Function133dd30@@YAPEBD_K@Z
// Adapted bodies: none.
#include "FreeFunction_133dd30.h"

// Select the label for a code or return the fallback label.
const char* Function133dd30(unsigned long long code)
{
    switch (code) {
    case 1: return g_first133dd30;
    case 2: return g_second133dd30;
    case 3: return g_third133dd30;
    case 4: return g_fourth133dd30;
    case 5: return g_fifth133dd30;
    default: return g_fallback133dd30;
    }
}
