// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x269b30 Function269b30
// Adapted bodies: none
#include "FreeFunction_269b30.h"

// Initializes all eight weight fields to their default floating-point values and returns a_self.
Weights_269b30* Function269b30(Weights_269b30* a_self)
{
    a_self->value00 = 0.5f;
    a_self->value04 = 1.0f;
    a_self->value08 = 0.5f;
    a_self->value0C = 0.5f;
    a_self->value10 = 0.5f;
    a_self->value14 = 0.5f;
    a_self->value18 = 0.5f;
    a_self->value1C = 0.75f;
    return a_self;
}
