// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x935e60 Function935e60
// Adapted bodies: none.
#include "FreeFunction_935e60.h"

// Format and send a message including the count for groups.
void Function935e60(const char* name, unsigned count, bool alternate)
{
    char message[260];
    if (count > 1)
        Format935e60(message, sizeof(message), g_plural935e60, name, count, alternate ? g_second935e60 : g_first935e60);
    else
        Format935e60(message, sizeof(message), g_simple935e60, name, alternate ? g_second935e60 : g_first935e60);
    Emit935e60(message, 0, true);
}
