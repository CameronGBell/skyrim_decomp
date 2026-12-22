// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd2e0d0 Functiond2e0d0
// Adapted bodies: none
#include "FreeFunction_d2e0d0.h"

// Resets a_obj if state00 >= 5, then sets state00 to 4 and value08 to a_value.
void Functiond2e0d0(Objd2e0d0* a_obj, std::uint32_t a_value)
{
    if (a_obj->state00 >= 5u) {
        Resetd2e0d0(a_obj);
    }
    a_obj->state00 = 4u;
    a_obj->value08 = a_value;
}
