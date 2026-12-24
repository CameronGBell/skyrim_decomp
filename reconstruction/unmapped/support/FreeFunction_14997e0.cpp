// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14997e0 Function14997e0
// Adapted bodies: none.
#include <string.h>
#include "FreeFunction_14997e0.h"

// Clear the destination and copy the selected value with its associated tag.
void Function14997e0(Pair14997e0* out, const Source14997e0* source, unsigned index)
{
    Clear14997e0(out);
    memcpy_s(&out->value, sizeof(out->value), &source->values[index], sizeof(double));
    out->tag = source->tags[index + 1];
}
