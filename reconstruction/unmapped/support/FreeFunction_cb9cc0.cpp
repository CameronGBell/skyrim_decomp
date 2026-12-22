// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xcb9cc0 Functioncb9cc0
#include "FreeFunction_cb9cc0.h"

// Adds the value and updates the maximum.
std::int32_t Functioncb9cc0(TinyLeafObjcb9cc0* self, void* unused, std::int32_t value)
{
    (void)unused;
    std::int32_t maximum = self->field_14;
    self->field_10 += value;
    std::int32_t sum = self->field_10;
    self->field_14 = sum > maximum ? sum : maximum;
    return value;
}
