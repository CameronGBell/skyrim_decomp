// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x447b30 Function447b30
// Adapted bodies: none.
#include "FreeFunction_447b30.h"

// Write a presence flag followed by the object type and payload when present.
void Function447b30(Object_447b30* object, void* stream)
{
    const bool present = object != nullptr;
    WriteFlag_447b30(stream, &present, 1, 1, 0);
    if (present) {
        WriteName_447b30(stream, *object->table->typeName(object), 0);
        object->table->save(object, stream);
    }
}
