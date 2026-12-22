// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1089390 Function1089390
// Adapted bodies: none.
#include "FreeFunction_1089390.h"

#include <xmmintrin.h>

// Scale all four record components before forwarding the original arguments.
void* Function1089390(Object_1089390* object, void* context, const Params_1089390* params)
{
    Record_1089390* record;
    {
        void* output;
        record = object->dispatch->getRecord(object, &output);
    }
// The record permits unaligned vector access.
    const auto values = _mm_loadu_ps(record->values);
// Broadcast one scale across all components.
    const auto scalar = _mm_load_ss(&params->scale);
// Replicate the first lane across the vector.
    const auto scale = _mm_shuffle_ps(scalar, scalar, 0);
// Scale the four components together.
    const auto scaled = _mm_mul_ps(scale, values);
// Preserve the record's unaligned storage.
    _mm_storeu_ps(record->values, scaled);
    return Finish_1089390(object, context, params);
}
