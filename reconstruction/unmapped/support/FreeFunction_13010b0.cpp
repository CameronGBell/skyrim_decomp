// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13010b0 Function13010b0
// Adapted bodies: none.
#include "FreeFunction_13010b0.h"

// Emit the closing marker and pop a stored entry when leaving a nested level.
void Function13010b0(Stack13010b0* stack)
{
    emit13010b0(stack, marker13010b0);
    if (stack->depth) {
        stack->entries.pop13010b0();
        --stack->depth;
    }
}
