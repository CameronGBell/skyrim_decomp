// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa847c0 Functiona847c0
// Adapted bodies: none.
#include "FreeFunction_a847c0.h"

// Assign the lookup result or the fallback to the supplied output.
void* Functiona847c0(void* context, void* output, const char* key, const char* fallback)
{
    const char* value = FindRange_a847c0(context, key, key + std::strlen(key));
    if (!value)
        value = fallback;
    Assign_a847c0(output, value);
    return output;
}
