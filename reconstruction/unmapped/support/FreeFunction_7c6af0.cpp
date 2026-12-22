// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c6af0 Function7c6af0
// Adapted bodies: none.
#include "FreeFunction_7c6af0.h"

// Update the result through the source component and replace invalid scales with unity.
void Function7c6af0(Result7c6af0* result, Source7c6af0* source)
{
    Registry7c6af0* registry = GetRegistry7c6af0();
    Component7c6af0& component = source->component;
    component.table->update(&component, &registry->context, result);
    result->scale = ReadScale7c6af0(source);
    if (!(result->scale >= FLT_EPSILON))
        result->scale = 1.0f;
}
