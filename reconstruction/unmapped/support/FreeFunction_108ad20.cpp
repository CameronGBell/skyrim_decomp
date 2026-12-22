// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108ad20 Function108ad20
// Adapted bodies: none.
#include "FreeFunction_108ad20.h"

// Scale all four components of the selected vector before forwarding the request.
int Function108ad20(Object_108ad20* object, void* context, const ScaleData_108ad20* data)
{
    {
// NOTE: The lookup receives an output slot whose value is unused here.
        unsigned index;
        auto* vector = object->table->getVector(object, &index);
// Read four components without assuming vector alignment.
        const auto values = _mm_loadu_ps(vector->values);
// Broadcast the common scale to all components.
        const auto factor = _mm_load1_ps(&data->scale);
// Apply the scale to each component.
        const auto scaled = _mm_mul_ps(factor, values);
// Update the original unaligned vector in place.
        _mm_storeu_ps(vector->values, scaled);
    }
    return Continue_108ad20(object, context, data);
}
