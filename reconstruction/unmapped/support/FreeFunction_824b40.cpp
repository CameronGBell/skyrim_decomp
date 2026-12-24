// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x824b40 Function824b40
// Adapted bodies: none.
#include "FreeFunction_824b40.h"

// Read both values from the selected source, defaulting each to zero.
void Function824b40(void* context, unsigned key, float* first, float* second)
{
    auto* source = Lookup824b40(context, key);
    *first = source ? source->methods->first(source) : 0.0f;
    *second = source ? source->methods->second(source) : 0.0f;
}
