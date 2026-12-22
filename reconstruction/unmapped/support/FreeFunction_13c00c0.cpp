// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13c00c0 Function13c00c0
// Adapted bodies: none.
#include "FreeFunction_13c00c0.h"

// Allocate a record and initialize it from the supplied handle.
Record13c00c0* Function13c00c0(void* const* source)
{
    void* storage = g_allocate13c00c0(sizeof(Record13c00c0));
    return new (storage) Record13c00c0(*source);
}
