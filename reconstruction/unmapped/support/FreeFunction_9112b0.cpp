// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9112b0 Function9112b0
// Adapted bodies: none.
#include "FreeFunction_9112b0.h"

// Submit the source directly or send its resolved value when available.
void Function9112b0(Context9112b0* context)
{
    auto* source = context->source;
    if (!source) {
        return;
    }
    if (context->options->indirect) {
        auto* result = lookup9112b0(source->key);
        if (result && result->value) {
            send9112b0(manager9112b0, result->value);
        }
    } else {
        submit9112b0(manager9112b0, source);
    }
}
