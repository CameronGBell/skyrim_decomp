// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13a4530 Function13a4530
// Adapted bodies: none.
#include "FreeFunction_13a4530.h"

// Allocate storage and forward both input values to the initializer.
void* Function13a4530(const unsigned* first, const unsigned* second, void* context, void* options)
{
    void* storage = Allocate_13a4530(0x23040);
    return Initialize_13a4530(storage, *first, *second, context, options);
}
