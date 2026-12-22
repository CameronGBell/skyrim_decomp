// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd16d60 Functiond16d60
// Adapted bodies: none.
#include "FreeFunction_d16d60.h"

// Retain the shared resource and copy the optional attachment with its low flag bit.
Result_d16d60* Functiond16d60(const Source_d16d60* source, Result_d16d60* result)
{
    result->flags = 0;
    auto* resource = source->value.resource;
    result->resource = resource;
    if (resource)
        resource->references = (resource->references + 1) & 0x8FFFFFFFu;

    result->attachment = nullptr;
    if (source->value.attachment)
        Attach_d16d60(result, source->value.attachment, source->value.flags & 1);
    return result;
}
