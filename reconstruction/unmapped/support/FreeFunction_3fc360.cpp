// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3fc360 Function3fc360
// CI hash: 0x3fc360 ?Function3fc360@@YAXPEAXPEAUObject3fc360@@0@Z
// Adapted bodies: none.
#include "FreeFunction_3fc360.h"

// Apply the value only when the object resolves a resource and reports readiness.
void Function3fc360(void*, Object3fc360* object, void* value)
{
    if (object && object->operations->lookup(object) && object->operations->isReady(object)) {
        Apply3fc360(object, value);
    }
}
