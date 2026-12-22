// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1186a00 Function1186a00
// Adapted bodies: none
#include "FreeFunction_1186a00.h"

// Reports g_msg1186a00 via Helper11a14b0 if sub128->Slot48() returns a negative value or differs from expected.
void Function1186a00(Obj1186a00* obj, void* unused, std::int64_t expected)
{
    (void)unused;
    const std::int32_t actual = obj->sub128->Slot48();
    if (actual < 0 || static_cast<std::int64_t>(actual) != expected) {
        Helper11a14b0(obj, g_msg1186a00);
    }
}
