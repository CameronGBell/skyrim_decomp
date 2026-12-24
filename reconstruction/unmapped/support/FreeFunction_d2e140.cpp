// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2e140 Functiond2e140
// Adapted bodies: none.
#include "FreeFunction_d2e140.h"

// Route the value to the selected target or use the fallback when lookup fails.
void Functiond2e140(Contextd2e140* context, void* key, void* value)
{
    if (context->countd2e140 && context->entriesd2e140[context->countd2e140 - 1]) {
        auto* target = lookupd2e140(context, key);
        if (!target)
            return fallbackd2e140(context, key, value);
        dispatchd2e140(target, value);
    }
}
