// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x23b540 Function23b540
// Adapted bodies: none.
#include "FreeFunction_23b540.h"

// Pass a shared value through both stages with optional flags disabled.
void Function23b540(void* context, void* source, void* target)
{
    float value = 0.0f;
    Prepare_23b540(context, 0, &value, source, target, false, false, false);
    Apply_23b540(context, 0, &value, nullptr, source, target, false, false, false);
}
