// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6700 Functionec6700
// Adapted bodies: none.
#include "FreeFunction_ec6700.h"
#include <intrin.h>

// Release the name and shared reference before restoring the base table.
void Functionec6700(Objectec6700* object)
{
    object->table = &g_derivedec6700;
    DropNameec6700(&object->name);
    auto* shared = object->shared;
// Only the last owner destroys the shared object.
    if (shared && _InterlockedExchangeAdd(&shared->refs, -1) == 1) {
        Destroyec6700(shared, 1);
    }
    object->table = &g_baseec6700;
}
