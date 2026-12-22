// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x123ea0 Function123ea0
// Adapted bodies: none
#include "FreeFunction_123ea0.h"

// Retains the global singleton pointer via HelperCf31e0 if present, stores it into out, and returns out.
PtrHolder123ea0* Function123ea0(PtrHolder123ea0* out)
{
    if (g_singleton123ea0 != nullptr) {
        HelperCf31e0(g_singleton123ea0);
    }
    out->ptr00 = g_singleton123ea0;
    return out;
}
