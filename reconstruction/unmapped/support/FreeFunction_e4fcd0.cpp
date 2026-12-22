// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4fcd0 Functione4fcd0
// Adapted bodies: none
#include "FreeFunction_e4fcd0.h"

// Stores a fixed value for 1.0f or a scaled integer value while updating flag bit 0x04.
void Functione4fcd0(Obj_e4fcd0* a_obj, float a_value)
{
    const std::uint8_t flags = a_obj->flags1c8;
    if (a_value == 1.0f) {
        a_obj->flags1c8 = flags & static_cast<std::uint8_t>(~0x04u);
        a_obj->value1c2 = 20;
    } else {
        const float scaled = a_value * 20.0f;
        a_obj->flags1c8 = flags | 0x04u;
        a_obj->value1c2 = static_cast<std::int16_t>(scaled);
    }
}
