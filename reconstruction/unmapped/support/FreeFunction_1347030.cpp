// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1347030 Function1347030
// Adapted bodies: none
#include "FreeFunction_1347030.h"

// Invokes g_fn_1347030 on a_item->field00 and notifies g_callback_1347030 when enabled and a_item is non-null.
void Function1347030(void* a_unused, Item_1347030* a_item)
{
    static_cast<void>(a_unused);
    if (a_item != nullptr) {
        g_fn_1347030(a_item->field00);
        if (g_enabled_1347030 != 0 && g_callback_1347030 != nullptr) {
            g_callback_1347030(a_item);
        }
    }
}
