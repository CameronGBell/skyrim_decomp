// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x37f8e0 Function37f8e0
// Adapted bodies: none
#include "FreeFunction_37f8e0.h"

// Toggles g_flag37f8e0, logs the corresponding message through g_console37f8e0, and returns true.
bool Function37f8e0()
{
    const bool next = !g_flag37f8e0;
    g_flag37f8e0 = next;
    if (next) {
        Helper90f1b0(g_console37f8e0, g_msgOn37f8e0);
    } else {
        Helper90f1b0(g_console37f8e0, g_msgOff37f8e0);
    }
    return true;
}
