// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1491e00 Function1491e00
// Adapted bodies: none
#include "FreeFunction_1491e00.h"

// Clears a_obj with flag 0 and destroys str18, ptr10, and str08 in reverse order.
void Function1491e00(Obj1491e00* a_obj) noexcept
{
    a_obj->Clear1493250(0u);
    a_obj->str18.~Str1491e00();
    a_obj->ptr10.~Ptr1491e00();
    a_obj->str08.~Str1491e00();
}
