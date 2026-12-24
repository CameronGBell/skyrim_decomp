// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1457b70 Function1457b70
// Adapted bodies: none.
#include "FreeFunction_1457b70.h"

// Allocate a copy with fresh links and copy the source payload.
Object_1457b70* Function1457b70(const Object_1457b70* source)
{
    auto* result = Allocate_1457b70(sizeof(Object_1457b70));
    result->dispatch = BaseTable_1457b70;
    result->kind = source->kind;
    result->dispatch = ObjectTable_1457b70;
    result->payload.initialize(&source->payload);
    return result;
}
