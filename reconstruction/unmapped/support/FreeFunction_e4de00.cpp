// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4de00 Functione4de00
// Adapted bodies: none
#include "FreeFunction_e4de00.h"

// Returns color2C when flag 0x8 is set, zeroed bytes when clear, or 0xFFFFFFFF when missing.
std::uint32_t Functione4de00(void* a_ctx)
{
    ObjE4de00* const obj = HelperE4dd80(a_ctx);
    if (obj) {
        if ((obj->flags38 & 0x8u) != 0u) {
            return obj->color2C;
        }
        ColorE4de00 zero;
        zero.b01 = 0;
        zero.c02 = 0;
        zero.a00 = 0;
        zero.d03 = 0;
        return zero.raw;
    }
    return 0xFFFFFFFFu;
}
