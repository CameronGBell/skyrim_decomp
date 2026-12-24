// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6c6a0 Functione6c6a0
// Adapted bodies: none.
#include "FreeFunction_e6c6a0.h"

// Allocate a record and initialize it with a copy of the parameters.
void* Functione6c6a0(void* owner, const Parameterse6c6a0* parameters, Poole6c6a0* pool)
{
    void* storage = pool->operations->reserve(pool, 48, 0);
    if (storage) {
        return Initializee6c6a0(storage, owner, {parameters->first, parameters->second,
                                                 parameters->third, parameters->fourth});
    }
    return nullptr;
}
