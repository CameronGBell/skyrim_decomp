// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xde4c70 Functionde4c70
// Adapted bodies: none
#include "FreeFunction_de4c70.h"

// Releases previous state via HelperD0cd70 when kind00 >= 5, then sets kind00 to 4 and stores a_value.
void Functionde4c70(ObjDe4c70* a_self, std::uint32_t a_value)
{
    if (a_self->kind00 >= 5u) {
        HelperD0cd70(a_self);
    }
    a_self->kind00 = 4u;
    a_self->value08 = a_value;
}
