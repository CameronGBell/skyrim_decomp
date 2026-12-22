// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe1f7f0 Functione1f7f0
// Adapted bodies: none.
#include "FreeFunction_e1f7f0.h"

// Return the negated vertical coordinate truncated to an integer, or zero without a selection.
int Functione1f7f0(Contexte1f7f0* context)
{
    Pointe1f7f0 point;
// Clear all four coordinates before querying the source.
    _mm_storeu_ps(point.coordinates, _mm_setzero_ps());
    const int index = context->source->methods->current(context->source);
    if (index != -1) {
        context->source->methods->read(context->source, index, &point);
        return static_cast<int>(-point.coordinates[1]);
    }
    return 0;
}
