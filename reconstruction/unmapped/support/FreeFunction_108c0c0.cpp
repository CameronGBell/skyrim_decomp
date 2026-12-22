// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108c0c0 Function108c0c0
// CI hash: 0x108c0c0 ?Function108c0c0@@YAXPEAUObject108c0c0@@PEAXPEBUParams108c0c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_108c0c0.h"

// Scale the four components of the selected block before forwarding the request.
void Function108c0c0(Object108c0c0* object, void* context, const Params108c0c0* params)
{
    {
        void* scratch;
        auto* block = object->table->getBlock(object, &scratch);
// Broadcast the common scale factor.
        const auto factor = _mm_set1_ps(params->scale);
// Load all four aligned components.
        const auto components = block->lanes;
// Scale each component equally.
        const auto scaled = _mm_mul_ps(factor, components);
// Update the selected block in place.
        _mm_storeu_ps(block->lanes.m128_f32, scaled);
    }
    Continue108c0c0(object, context, params);
}
