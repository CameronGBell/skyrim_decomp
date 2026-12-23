// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x813240 Function813240
// Adapted bodies: none
#include "FreeFunction_813240.h"

// Copies *a_key to key00, zeroes fields 24..50, calls Helper813630, and returns a_self.
Obj813240* Function813240(Obj813240* a_self, void* /*a_arg2*/, const std::uint32_t* a_key)
{
    a_self->key00 = *a_key;
    a_self->field24 = 0;
    a_self->field28 = 0;
    a_self->field2C = 0;
    a_self->field30 = 0;
    a_self->field34 = 0;
    a_self->field38 = 0;
    a_self->field3C = 0;
    a_self->field40 = 0;
    a_self->field44 = 0;
    a_self->field48 = 0;
    a_self->field4C = 0;
    a_self->field50 = 0;
    Helper813630(a_self);
    return a_self;
}
