// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4dcb0 Functione4dcb0
// Adapted bodies: none
#include "FreeFunction_e4dcb0.h"

// Returns the object's color when flag 0x08 is set, zeroed RGBA when clear, or 0xFF000000 when null.
std::uint32_t Functione4dcb0(void* a_arg)
{
    ObjE4dcb0* obj = GetObjE4dd80(a_arg);
    if (obj != nullptr) {
        if ((obj->flags38 & 0x08u) != 0u) {
            return obj->color2C;
        }
        ColorE4dcb0 zero;
        zero.g = 0u;
        zero.b = 0u;
        zero.r = 0u;
        zero.a = 0u;
        return zero.packed;
    }
    return 0xFF000000u;
}
