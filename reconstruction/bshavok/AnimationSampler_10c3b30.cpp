// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10c3b30 AnimationSampler::Sample
// CI hash: 0x10c3b30 ?Sample@AnimationSampler@@QEAAPEAXPEAUSampleBuffer@@@Z
// Adapted bodies: none
#include "AnimationSampler_10c3b30.h"

// Samples with the given buffer, or with one of its own.
void* AnimationSampler::Sample(SampleBuffer* a_buffer)
{
    if (a_buffer) {
        return SampleInto(*a_buffer);
    }
    SampleBuffer buffer;
    return SampleInto(buffer);
}
