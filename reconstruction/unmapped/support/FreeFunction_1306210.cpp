// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1306210 Function1306210
// Adapted bodies: none.
#include "FreeFunction_1306210.h"

// Initialize a new object and return it with its cleanup callback.
Result1306210* Function1306210(void* source, Result1306210* result)
{
    auto* object = static_cast<Object1306210*>(Allocate1306210(0x2C0));
    Initialize1306210(object, source);
    object->table = Dispatch1306210;
    result->destroy = Destroy1306210;
    result->object = object;
    return result;
}
