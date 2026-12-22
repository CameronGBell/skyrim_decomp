// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16ce0 Functiond16ce0
// Adapted bodies: none.
#include "FreeFunction_d16ce0.h"

// Read a temporary value, extract its first item on success and release it.
void* Functiond16ce0(Contextd16ce0* context, Sourced16ce0** source)
{
    Valued16ce0 value;
    value.tag = 0;
    auto& reader = context->reader;
    if (reader.operations->read(&reader, source, &(*source)->data, &value))
        return Extractd16ce0(&value, 0);

    return nullptr;
}
