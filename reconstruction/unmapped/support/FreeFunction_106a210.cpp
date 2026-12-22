// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106a210 Function106a210
// Adapted bodies: none.
#include "FreeFunction_106a210.h"

// Copy the payload, retaining any shared resource, and link the entry.
void Function106a210(Entry_106a210* entry, Entry_106a210* next, void* const* key, const Payload_106a210* source)
{
    entry->key = *key;
    entry->payload.resource = source->resource;
    auto* resource = source->resource;
    if (resource) {
// Retain the shared resource atomically.
        _InterlockedIncrement(&resource->references);
    }
    entry->payload.resource = resource;
    entry->payload.values[0] = source->values[0];
    entry->payload.values[1] = source->values[1];
    entry->payload.values[2] = source->values[2];
    entry->payload.values[3] = source->values[3];
    entry->payload.values[4] = source->values[4];
    entry->payload.values[5] = source->values[5];
    entry->payload.values[6] = source->values[6];
    entry->payload.values[7] = source->values[7];
    entry->payload.values[8] = source->values[8];
    entry->next = next;
}
