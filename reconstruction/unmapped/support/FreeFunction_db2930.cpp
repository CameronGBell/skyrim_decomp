// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb2930 Functiondb2930
// CI hash: 0xdb2930 ?Functiondb2930@@YAXPEAUContext_db2930@@@Z
// Adapted bodies: none.
#include "FreeFunction_db2930.h"

// Replace the result with a retained reference to the owner's current value.
void Functiondb2930(Context_db2930* context)
{
    if (!accepts_db2930(context, 8))
        return report_db2930(context, g_message_db2930, 0, 0);

    auto owner = context->owner;
    auto slot = context->slot;
    if (slot->kind >= 5)
        release_db2930(slot);
// NOTE: The null owner path selects a low address and requires a valid owner to avoid a fault.
    auto container = static_cast<Container_db2930*>(owner);
    auto source = &container->current;
    slot->kind = 5;
    slot->value = *source;
    ++slot->value->references;
}
