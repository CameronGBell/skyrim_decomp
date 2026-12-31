// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x60fa80 Function60fa80
// CI hash: 0x60fa80 ?Function60fa80@@YAXI@Z
// Adapted bodies: none.
#include "FreeFunction_60fa80.h"

// Keeps the argument. When the system allows it, prepares the platform and sends a request, unless Function1274e20 says
// that none is needed; Function60f8d0 learns at once when there is nothing to wait for.
void Function60fa80(std::uint32_t a_unk3220b18)
{
    g_unk3220b18 = a_unk3220b18;
    if (Fn1598ef0()->flag11F) {
        if (!g_platform31e0138->bEnablePlatform) {
            Function600210(0);
        } else {
            Function600300();
        }
        g_request20b5240 = kNoRequest;
        if (!Function1274e20()) {
            g_request20b5240 = Function1253100(g_platform31e0138, &Function60f9f0);
            if (g_request20b5240 == kNoRequest) {
                Function60f8d0(kRequestFailed);
            }
        } else {
            Function60f8d0(kDone);
        }
    }
}
