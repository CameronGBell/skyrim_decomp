// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf83250 Functionf83250
// Adapted bodies: none.
#include "FreeFunction_f83250.h"

// Blend two strided samples into a cleared point using the track format.
extern "C" Point_f83250* Functionf83250(Track_f83250* track, Point_f83250* output, unsigned first, unsigned second, float weight)
{
    const auto* samples = track->samples;
    int format;
    unsigned char stride;
    unsigned long long base;
    if (samples) {
        format = samples->format;
        stride = samples->stride;
        base = samples->base;
    } else {
        format = 0;
        base = 0;
        stride = 0;
    }

    auto blend = Blenders_f83250[format];
    output->z = output->y = output->x = 0.0f;
    blend(weight, base + stride * first, base + stride * second, output);
    return output;
}
