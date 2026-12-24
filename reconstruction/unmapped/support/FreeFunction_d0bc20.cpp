// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0bc20 Functiond0bc20
// CI hash: 0xd0bc20 ?Functiond0bc20@@YAPEAUResultd0bc20@@PEAU1@PEAPEAUContextd0bc20@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_d0bc20.h"

// Build a tagged result with a new object or a null pointer if allocation fails.
Resultd0bc20* Functiond0bc20(Resultd0bc20* result, Contextd0bc20** context, void* argument)
{
    result->kind = 8;
    auto* allocator = (*context)->allocator;
    void* storage = allocator->methods->requestStorage(allocator, 112, 0);
    result->object = storage ? Constructd0bc20(storage, context, argument) : nullptr;
    result->flag = false;
    result->extra = nullptr;
    return result;
}
