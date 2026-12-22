// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13dbad0 Function13dbad0
// Adapted bodies: none.
#include "FreeFunction_13dbad0.h"

// Initialize the base state, install the dispatch table and clear the pending pointer.
Object_13dbad0* Function13dbad0(Object_13dbad0* object, unsigned count, void* data,
                                unsigned short index, void* context, bool enabled)
{
    Init_13dbad0(object, data, index, context, count, enabled, false, false);
    object->table = g_table_13dbad0;
    object->pending = nullptr;
    return object;
}
