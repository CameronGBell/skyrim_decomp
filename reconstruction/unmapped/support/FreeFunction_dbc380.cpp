// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbc380 Functiondbc380
// Adapted bodies: none.
#include "FreeFunction_dbc380.h"

// Validate the request and replace the output value with a numeric count.
void Functiondbc380(ContextDbc380* context)
{
    if (!checkDbc380(context, 35)) {
        reportDbc380(context, messageDbc380, 0, 0);
        return;
    }

    auto* source = static_cast<ExtendedDbc380*>(context->source);
// BUG: A missing source leaves the count access unchecked.
    const double number = static_cast<double>(source->count);
    ValueDbc380* output = context->output;
    if (output->kind >= 5)
        releaseDbc380(output);
    output->number = number;
    output->kind = 3;
}
