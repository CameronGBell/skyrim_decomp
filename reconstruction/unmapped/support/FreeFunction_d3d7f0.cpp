// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3d7f0 Functiond3d7f0
// Adapted bodies: none.
#include "FreeFunction_d3d7f0.h"

// Copy the record, retaining a non-null resource before storing its pointer.
Record_d3d7f0* Functiond3d7f0(Record_d3d7f0* destination, const Record_d3d7f0* source)
{
    destination->first = source->first;
    destination->second = source->second;
    if (source->resource) {
        Retain_d3d7f0(source->resource);
    }
    destination->resource = source->resource;
    return destination;
}
