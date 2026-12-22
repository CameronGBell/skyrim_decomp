// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1081740 Function1081740
// Adapted bodies: none.
#include "FreeFunction_1081740.h"

// Fill the output vector and subtract the transformed offset when an owner exists.
Vector1081740* Function1081740(Source1081740* source, Vector1081740* result)
{
    Fill1081740(source, result);
    if (source->owner) {
        alignas(16) Vector1081740 adjustment;
        Transform1081740(&adjustment, &source->owner->data, &source->offset);
// The output vector may be unaligned.
        const auto original = _mm_loadu_ps(result->values);
// The local adjustment has sixteen-byte alignment.
        const auto correction = _mm_load_ps(adjustment.values);
// Correct all four components together.
        const auto corrected = _mm_sub_ps(original, correction);
// Preserve support for unaligned output.
        _mm_storeu_ps(result->values, corrected);
    }
    return result;
}
