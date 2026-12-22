// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11a1080 Function11a1080
// Adapted bodies: none.
#include "FreeFunction_11a1080.h"

// Apply prepared data when a context exists and otherwise forward the input.
void* Function11a1080(void* context, const void* input)
{
    char buffer[96];
    if (!context) {
        return Apply11a1080(context, input);
    }
    Prepare11a1080(context, buffer, input);
    return Apply11a1080(context, buffer);
}
