// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b1510 Function5b1510
// Adapted bodies: none
#include "FreeFunction_5b1510.h"

// Constructs a self-referencing callback wrapper for Target_5b1560 on the stack and registers it with g_mgr_5b1510.
void Function5b1510()
{
    Callback_5b1510 cb;
    cb.vtbl00 = g_vtable_5b1510;
    cb.fn08 = &Target_5b1560;
    cb.self38 = &cb;
    Register_56ffd0(g_mgr_5b1510, &cb);
}
