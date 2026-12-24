// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x963ca0 Function963ca0
#include "FreeFunction_963ca0.h"

// Compares the two word fields and returns their order.
int Function963ca0(const TinyLeafObj963ca0* self, const TinyLeafOther963ca0* other)
{
    int result = 0;
    if (self->field_48 > other->field_48)
        result = 1;
    else if (self->field_48 < other->field_48)
        result = -1;
    return result;
}
