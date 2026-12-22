// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe18470 Functione18470
// Adapted bodies: none.
#include "FreeFunction_e18470.h"

// Copy the key and retain the incoming resource before releasing the old one.
void Functione18470(Entry_e18470* entry, const Source_e18470* source)
{
    entry->key = *source->key;
    const auto& incoming = *source->value;
    if (!incoming.kind && incoming.resource)
        Retain_e18470(incoming.resource);
    if (!entry->value.kind && entry->value.resource)
        Release_e18470(entry->value.resource);

    entry->value.kind = incoming.kind;
    entry->value.resource = incoming.resource;
}
