// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0baa0 Functiond0baa0
// Adapted bodies: none.
#include "FreeFunction_d0baa0.h"

// Initialize a type-eight record and copy any attached data with its low flag.
Record_d0baa0* Functiond0baa0(Record_d0baa0* record, const Payload_d0baa0* source)
{
    record->kind = 8;
    auto& payload = record->payload;
    payload.flags = 0;
    auto* owner = source->owner;
    payload.owner = owner;
    if (owner)
        owner->references = (owner->references + 1) & 0x8FFFFFFFu;

    payload.data = nullptr;
    if (source->data)
        CopyData_d0baa0(&payload, source->data, source->flags & 1);
    return record;
}
