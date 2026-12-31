// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and project declarations for the callback and scale setter).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc380c0 Functionc380c0
// Adapted bodies: none.
#include "FreeFunction_c380c0.h"
#include "FreeFunction_10f0b80.h"

// Build the output only for a positive scale and at least one input element.
int Functionc380c0(const void* data, int stride, int count, float scale, Hostc363e0* output)
{
    if (!(scale > 0.0f)) {
        return 1;
    }
    if (count < 1) {
        return 1;
    }
    Input_c380c0 input;
    input.count = count;
    input.data = data;
    input.stride = stride;
    g_callback20c7958(&input, 0.0f, output);
    output->SetScalec363e0(scale);
    return 0;
}
