// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7628a0 Function7628a0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_7628a0.h"

// Returns value unchanged when g_flagA7628a0 is false, g_valueA7628a0 when both flags are set, or g_scale7628a0 * Helper7627f0(value).
float Function7628a0(float value)
{
    if (g_flagA7628a0) {
        if (g_flagB7628a0) {
            return g_valueA7628a0;
        }
        const float scale = g_scale7628a0;
        return Helper7627f0(value) * scale;
    }
    return value;
}
