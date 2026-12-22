// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128cb20 Function128cb20
// Adapted bodies: none.
#include "FreeFunction_128cb20.h"

// Initialize an allocated object and return it with its release callback.
Handle128cb20* Function128cb20(void* source, Handle128cb20* result)
{
    Object128cb20* object = allocate128cb20(sizeof(Object128cb20));
    initialize128cb20(object, source);
    object->table = table128cb20;
    result->release = release128cb20;
    result->object = object;
    return result;
}
