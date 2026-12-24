// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f37c0 Function6f37c0
// Adapted bodies: none.
#include "FreeFunction_6f37c0.h"

// Accept a candidate only when the owner, status and optional filter allow it.
bool Function6f37c0(Context_6f37c0* context, void* candidate)
{
    unsigned status;
    if (!context->owner || *status_6f37c0(context, &status))
        return false;
    if (context->owner && context->owner->blocked)
        return false;
    if (excluded_6f37c0(candidate, 1))
        return false;
    if (context->filter && active_6f37c0(context->filter))
        return false;
    return true;
}
