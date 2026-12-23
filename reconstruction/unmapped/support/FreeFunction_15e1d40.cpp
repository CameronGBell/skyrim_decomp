// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e1d40 Function15e1d40
// Adapted bodies: none
#include "FreeFunction_15e1d40.h"

// Forwards the negated value of g_flag20da571 to Call15c1cc0 and returns the current flag.
bool Function15e1d40()
{
    FlagArg15e1d40 arg;
    bool next = false;
    if (!g_flag20da571) {
        next = true;
    }
    arg.flag = next;
    Call15c1cc0(0x23u, arg);
    return g_flag20da571;
}
