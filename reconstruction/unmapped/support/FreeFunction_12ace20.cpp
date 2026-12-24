// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ace20 Function12ace20
// Adapted bodies: none.
#include "FreeFunction_12ace20.h"

// Copy the record fields and substitute empty strings for absent text.
Record_12ace20* Function12ace20(Record_12ace20* destination, const Record_12ace20* source)
{
    destination->first = source->first;
    destination->second = source->second;
    destination->flags = source->flags;
    auto* name = &destination->name;
    assign_12ace20(name, source->name.data ? source->name.data : empty_12ace20, 0);
    assign_12ace20(&destination->description, source->description.data ? source->description.data : empty_12ace20, 0);
    return destination;
}
