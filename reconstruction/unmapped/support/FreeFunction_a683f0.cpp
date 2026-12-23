// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa683f0 Functiona683f0
// Adapted bodies: none.
#include "FreeFunction_a683f0.h"

// Process both groups in reverse order before finishing or configuring the item.
void Functiona683f0(Context_a683f0* context, void* item, bool finish, bool enabled)
{
    process_a683f0(context, item, &context->second);
    process_a683f0(context, item, &context->first);
    if (finish)
        finish_a683f0(context, item);
    else
        configure_a683f0(context, item, true, enabled, false);
}
