// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6ab930 Function6ab930
// Adapted bodies: none.
#include "FreeFunction_6ab930.h"

// Fall back to the state flag when the context test fails.
bool Function6ab930(Object6ab930* object)
{
    auto* context = GetContext6ab930();
    bool result = object->methods->test(object, context->enabled ? context->argument : nullptr);
    if (!result && object->state)
        result = (object->state->flags & 8) != 0;
    return result;
}
