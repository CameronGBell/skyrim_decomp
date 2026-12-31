// Source exposure: mixed (the pinned image listing and this project's FreeFunction_18c850.h at 5d5e3d03b2).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xeafdd0 RunPendingSteps_eafdd0
// CI hash: 0xeafdd0 ?RunPendingSteps_eafdd0@@YAXXZ
// The CrashLogger boundary table (59818, 2026.10.24) extends the range of Functioneae560 over this wrapper.
// The published target hashes give the wrapper and its three-byte final callee separate entries.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_eafdd0.h"

// Runs both steps once when they are pending.
void RunPendingSteps_eafdd0()
{
    if (g_pending_3281570) {
        g_pending_3281570 = false;
        RunFirstStep_eadaa0();
        Functioneae560();
    }
}
