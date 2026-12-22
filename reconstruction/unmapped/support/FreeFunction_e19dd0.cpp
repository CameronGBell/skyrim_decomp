// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe19dd0 Functione19dd0
// Adapted bodies: none.
#include "FreeFunction_e19dd0.h"

// Return the default for an absent index or empty array and zero for other invalid indices.
float Functione19dd0(const Array_e19dd0* array, unsigned index)
{
    if (index == ~0u)
        return g_default_e19dd0;
    if (!array->count) {
        g_missing_e19dd0 = g_missing_e19dd0 ? g_missing_e19dd0 : 1;
        return g_default_e19dd0;
    }
    return index < array->count ? array->samples[index].x : 0.0f;
}
