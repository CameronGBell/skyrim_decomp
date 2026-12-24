// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa56c00 Functiona56c00
// Adapted bodies: none.
#include "FreeFunction_a56c00.h"

// Report a missing target or query the resolved object.
void* Functiona56c00(void* context, void* source, unsigned index)
{
    if (!hasTarget_a56c00(context)) {
        reportMissing_a56c00(context, message_a56c00, source, index, 2);
        return nullptr;
    }
    auto target = getTarget_a56c00(context);
    return target ? queryTarget_a56c00(target, true, 0) : nullptr;
}
