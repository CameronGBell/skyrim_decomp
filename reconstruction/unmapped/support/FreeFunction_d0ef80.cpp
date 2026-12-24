// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0ef80 Functiond0ef80
// Adapted bodies: none.
#include "FreeFunction_d0ef80.h"

// Resolve explicit inputs or retain the default value for this kind.
Value_d0ef80** Functiond0ef80(const unsigned char* input, Value_d0ef80** out, Context_d0ef80* context, unsigned kind)
{
    if (*input != 0 && *input != 10) {
        Resolve_d0ef80(input, out, context, -1, false);
    } else if (kind - 1 <= 5) {
        auto* value = context->defaults->primary;
        *out = value;
        ++value->references;
        return out;
    } else {
        auto* value = context->defaults->fallback;
        *out = value;
        ++value->references;
        return out;
    }
    return out;
}
