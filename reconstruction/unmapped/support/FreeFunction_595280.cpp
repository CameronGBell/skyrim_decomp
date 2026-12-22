// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x595280 Function595280
// Adapted bodies: none.
#include "FreeFunction_595280.h"

// Builds a Msg595280 with Callback1256800 and dispatches it to g_mgr595280 with id 12.
void Function595280()
{
    Msg595280 msg;
    msg.fn00 = &Callback1256800;
    msg.flags08 = 0u;
    Msg595280 copy = msg;
    Helper5F5B70(g_mgr595280, 12u, &copy, nullptr);
}
