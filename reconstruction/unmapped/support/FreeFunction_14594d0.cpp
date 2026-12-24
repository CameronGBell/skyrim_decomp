// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14594d0 Function14594d0
// Adapted bodies: none.
#include "FreeFunction_14594d0.h"

// Copy the prefix and return the text following the dot, if present.
const char* Function14594d0(const char* text, Buffer14594d0* output)
{
    const char* dot = FindDot14594d0(text, '.', 0);
    output->size = 0;
    output->local[0] = '\0';
    output->end = output->data;
    if (!dot) {
        Append14594d0(output, text);
        return nullptr;
    }
    AppendRange14594d0(output, text, dot - text);
    return dot + 1;
}
