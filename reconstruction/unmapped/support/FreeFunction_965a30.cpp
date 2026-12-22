// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x965a30 Function965a30
// CI hash: 0x965a30 ?Function965a30@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_965a30.h"

// Enable option three and reset both limits when the limits object is available.
void Function965a30()
{
    SetOption965a30(&g_manager965a30->settings, 3, true);
    if (g_limits965a30) {
        g_limits965a30->first = 0x800000;
        g_limits965a30->second = 0x800000;
    }
}
