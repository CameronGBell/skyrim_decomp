// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1425da0 Function1425da0
// Adapted bodies: none
#include "FreeFunction_1425da0.h"

// Maps codes 0x190 and 0x191 to static strings, otherwise returns &sub23028->field2B8 or delegates to Fallback_13d67b0.
const void* Function1425da0(const Obj_1425da0* a_obj, std::int32_t a_code, void* a_arg3)
{
    switch (a_code) {
    case 0x190:
        return g_str190_1425da0;
    case 0x191:
        return g_str191_1425da0;
    default:
        if (a_obj->sub23028 != nullptr) {
            return &a_obj->sub23028->field2B8;
        }
        return Fallback_13d67b0(a_obj, a_code, a_arg3);
    }
}
