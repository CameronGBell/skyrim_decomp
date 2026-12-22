// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x380300 Function380300
// Adapted bodies: none
#include "FreeFunction_380300.h"

// Toggles g_flag380300, logs the corresponding message to g_log380300, and returns true.
bool Function380300()
{
    g_flag380300 = !g_flag380300;
    if (g_flag380300) {
        Function90f1b0(g_log380300, g_msgOn380300);
    } else {
        Function90f1b0(g_log380300, g_msgOff380300);
    }
    return true;
}
