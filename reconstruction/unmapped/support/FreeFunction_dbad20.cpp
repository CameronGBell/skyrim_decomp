// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbad20 Functiondbad20
// Adapted bodies: none.
#include "FreeFunction_dbad20.h"

// Validate the context and apply the first numeric argument when present.
void Functiondbad20(Context_dbad20* context)
{
    if (!validate_dbad20(context, 35)) {
        fail_dbad20(context, errorText_dbad20, 0, 0);
        return;
    }
    auto object = context->object;
    if (context->count >= 1) {
        auto value = argument_dbad20(context, 0);
        setValue_dbad20(static_cast<Object_dbad20*>(object),
                  static_cast<long long>(number_dbad20(value, context->state)));
    }
}
