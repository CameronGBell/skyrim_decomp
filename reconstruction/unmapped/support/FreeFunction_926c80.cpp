// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926c80 Function926c80
// Adapted bodies: none.
#include "FreeFunction_926c80.h"

// Notify the selected receiver of a pending event or report an invalid index.
void Function926c80(Context926c80* context)
{
    if (context->pending > 0) {
        Registry926c80* registry = context->registry;
        if (!registry->owner || !registry->blocked) {
            if (registry->index < registry->count) {
                Receiver926c80* receiver = registry->entries[registry->index];
                receiver->methods->notify(receiver, context->event->code);
            } else {
                reportMissing926c80(fallback926c80);
            }
        }
    }
}
