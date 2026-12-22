// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7ca20 Functiond7ca20
// Adapted bodies: none.

#include "FreeFunction_d7ca20.h"

// Copy a keyed value, retaining the incoming object before releasing the old one.
void Functiond7ca20(Entry_d7ca20* entry, const Source_d7ca20* source)
{
    entry->key = *source->key;
    const auto& incoming = *source->value;
    if (incoming.kind == 0 && incoming.object)
        retain_d7ca20(incoming.object);
    if (entry->value.kind == 0 && entry->value.object)
        release_d7ca20(entry->value.object);
    entry->value.kind = incoming.kind;
    entry->value.object = incoming.object;
}
