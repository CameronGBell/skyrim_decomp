// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e1cf0 Function15e1cf0
// Adapted bodies: none.
#include "FreeFunction_15e1cf0.h"

// Passes !g_flag15e1cf0 in a FlagArg15e1cf0 to Notify15C1CC0(0x25, arg) and returns g_flag15e1cf0.
bool Function15e1cf0()
{
    FlagArg15e1cf0 arg;
    arg.value = false;
    if (!g_flag15e1cf0) {
        arg.value = true;
    }
    Notify15C1CC0(0x25u, arg);
    return g_flag15e1cf0;
}
