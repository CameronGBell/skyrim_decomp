// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f5000 Function12f5000
// Adapted bodies: none.

#include "FreeFunction_12f5000.h"

// Allocate storage and initialize it with the three referenced objects and context.
void* Function12f5000(void* const* first, void* const* second, void* const* third, void* context)
{
    void* storage = allocate_12f5000(0x23040);
    return initialize_12f5000(storage, *first, *second, *third, context);
}
