// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x892c40 Function892c40
// CI hash: 0x892c40 ?Function892c40@@YAXPEAXPEAUContext_892c40@@@Z
// Adapted bodies: none.
#include "FreeFunction_892c40.h"

// Save the current record through slot 16 and replace it with slot 1.
void Function892c40(void*, Context_892c40* context)
{
    Record_892c40 replacement;
    resolve_892c40(context, &replacement, 1);
    auto previous = context->current;
    Record_892c40 destination;
    auto* slot = resolve_892c40(context, &destination, 16);
    auto* record = slot->base
        ? reinterpret_cast<Record_892c40*>(*slot->base + slot->offset)
        : nullptr;
// NOTE: Slot 16 must resolve to writable storage for this unconditional assignment.
    *record = previous;
    context->current = replacement;
}
