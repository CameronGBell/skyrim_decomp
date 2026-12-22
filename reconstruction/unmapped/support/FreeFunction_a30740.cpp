// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa30740 Functiona30740
// Adapted bodies: none.
#include "FreeFunction_a30740.h"

// Report out-of-range inputs and scale the transformed value otherwise.
float Functiona30740(Reporter_a30740* reporter, unsigned id, void*, float value)
{
    float result = 0.0f;
    if (fabsf(value) > g_limit_a30740) {
        reporter->callbacks->report(reporter, g_message_a30740, id, 2);
    } else {
        result = Transform_a30740(value) * g_scale_a30740;
    }
    return result;
}
