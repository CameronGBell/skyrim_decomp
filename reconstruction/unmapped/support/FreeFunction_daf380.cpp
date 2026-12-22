// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaf380 Functiondaf380
// Adapted bodies: none.
#include "FreeFunction_daf380.h"

// Process consecutive entries against the two fields of the current context.
void Functiondaf380(Owner_daf380* owner, Context_daf380* context, Entry_daf380* entries)
{
    auto* handler = &owner->handler;
    handler->operations->process(handler, context, &context->fields->first, entries);
    handler->operations->process(handler, context, &context->fields->second, entries + 1);
}
