// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7b4c0 Functiona7b4c0
// Adapted bodies: none.
#include "FreeFunction_a7b4c0.h"

// Initialize a type-two record from the source string.
Record_a7b4c0* Functiona7b4c0(Record_a7b4c0* result, const Text_a7b4c0* source)
{
    const char* data = source->capacity >= 16 ? source->heap : source->local;
    result->text.size = 0;
    result->text.capacity = 15;
    result->text.local[0] = '\0';
    Assign_a7b4c0(&result->text, data, std::strlen(data));
    result->flags = 0;
    result->kind = 2;
    return result;
}
