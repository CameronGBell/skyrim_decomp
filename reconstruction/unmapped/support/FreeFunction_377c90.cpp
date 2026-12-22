// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x377c90 Function377c90
// Adapted bodies: none
#include "FreeFunction_377c90.h"

// Logs the message when the thread-local flag is set and returns true.
bool Function377c90()
{
    if (g_tlsFlag_377c90 != 0u) {
        g_logSink_377c90->Write_90f1b0(g_msg_377c90);
    }
    return true;
}
