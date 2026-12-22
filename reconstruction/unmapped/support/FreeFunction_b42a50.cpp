// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb42a50 Functionb42a50
#include "FreeFunction_b42a50.h"

// Stores the value and two sums with a member through pointer stores.
void Functionb42a50(TinyLeafObjb42a50* self, float value)
{
    self->field_28 = value;
    float* first = &self->field_3C;
    float* second = &self->field_4C;
    *first = value + self->field_20;
    *second = value + self->field_20;
}
