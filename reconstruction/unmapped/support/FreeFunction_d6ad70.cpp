// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6ad70 Functiond6ad70
// Adapted bodies: none.
#include "FreeFunction_d6ad70.h"

// Copy a record, retaining its shared object and attaching any payload.
Recordd6ad70* Functiond6ad70(Recordd6ad70* out, const Recordd6ad70* source)
{
    out->key = source->key;
    out->kind = source->kind;
    auto& link = out->link;
    link.flags = 0;
    link.shared = source->link.shared;
    if (link.shared)
        link.shared->refs = (link.shared->refs + 1) & 0x8fffffff;
    link.payload = nullptr;
    if (source->link.payload)
        Attachd6ad70(&link, source->link.payload, source->link.flags & 1);
    out->first = source->first;
    out->second = source->second;
    return out;
}
