// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13b9b80 Function13b9b80
// Adapted bodies: none.
#include "FreeFunction_13b9b80.h"

// Write the stored text using the local buffer when the marker matches.
void Function13b9b80(Context13b9b80* context, const Text13b9b80* text)
{
    auto* output = &context->output13b9b80;
    Begin13b9b80(output);
    Print13b9b80(output, g_format13b9b80, text->marker13b9b80 == text->data13b9b80 ? text->local13b9b80 : text->data13b9b80);
    End13b9b80(output);
}
