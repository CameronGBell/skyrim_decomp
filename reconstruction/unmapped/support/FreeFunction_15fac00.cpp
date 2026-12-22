// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fac00 Function15fac00
// CI hash: 0x15fac00 ?Function15fac00@@YAXPEAUContext_15fac00@@PEAXH@Z
// Adapted bodies: none.
#include "FreeFunction_15fac00.h"

// Apply the amount along the selected axis with the other axis cleared.
void Function15fac00(Context_15fac00* context, void* target, int amount)
{
    float distance = static_cast<float>(amount);
    if (context->axis == 1)
        context->methods->apply(context, target, distance, 0.0f, 0, 0, 0);
    else
        context->methods->apply(context, target, 0.0f, distance, 0, 0, 0);
}
