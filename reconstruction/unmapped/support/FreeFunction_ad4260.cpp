// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
// SPDX-License-Identifier: CC0-1.0
// 0xad4260 Functionad4260
#include "FreeFunction_ad4260.h"

// Stores the flag and forwards to the guessed helper when it is set.
void Functionad4260(TinyLeafObjad4260* self, bool value)
{
    self->field_4A = value;
    if (value)
        (void)FunctionTinyad42a0(self);
}
