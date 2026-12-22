// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x11869b0 Function11869b0
// Adapted bodies: none
#include "FreeFunction_11869b0.h"

void Function11869b0(Obj11869b0* a_obj, std::uint64_t a_unused, std::int64_t a_expected)
{
    (void)a_unused;
    const std::int32_t actual = a_obj->inner128->Slot50();
    if (actual < 0 || static_cast<std::int64_t>(actual) != a_expected) {
        a_obj->Call11a14b0(g_data1a9ce20);
    }
}
