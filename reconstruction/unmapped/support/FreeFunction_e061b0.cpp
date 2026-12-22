// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe061b0 Functione061b0
// Adapted bodies: none.
#include "FreeFunction_e061b0.h"

// Releases ptr08 when bit 0x10 of flags00 is set, then stores a_val into flags00.
void Functione061b0(ObjE061b0* a_obj, std::uint32_t a_val)
{
    if ((a_obj->flags00 & 0x10u) != 0u) {
        if (a_obj->ptr08) {
            ReleaseCF3250_e061b0(a_obj->ptr08);
        }
    }
    a_obj->flags00 = static_cast<std::uint8_t>(a_val);
}
