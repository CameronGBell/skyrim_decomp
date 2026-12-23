// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1081180 Function1081180
// Adapted bodies: none.
#include "FreeFunction_1081180.h"

// Copy both vectors and apply the requested scale to the second one.
void Function1081180(Source_1081180* source, void* context, Options_1081180* options)
{
    Target_1081180* target = acquireTarget_1081180(source);
// Copy the first unaligned vector.
    _mm_storeu_ps(target->copied, _mm_loadu_ps(source->copied));
// Keep the second vector for optional scaling.
    const __m128 values = _mm_loadu_ps(source->scaled);
// Store the default unscaled values.
    _mm_storeu_ps(target->scaled, values);
    if (options->scale != 1.0f) {
// Apply the same scale to every component.
        _mm_storeu_ps(target->scaled, _mm_mul_ps(values, _mm_set1_ps(options->scale)));
    }
    finish_1081180(source, context, options);
}
