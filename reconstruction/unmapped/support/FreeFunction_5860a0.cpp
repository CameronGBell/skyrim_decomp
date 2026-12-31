// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5860a0 Function5860a0
// CI hash: 0x5860a0 ?Function5860a0@@YA_NV?$shared_ptr@UEvent5860a0@@@std@@@Z
// Adapted bodies: HandleIndexChanged5860a0 follows unmapped/support/FreeFunction_586210.cpp.
#include "FreeFunction_5860a0.h"

// Passes an event on to its handler; true unless the handler says otherwise.
bool Function5860a0(std::shared_ptr<Event5860a0> a_event)
{
    bool result = true;
    switch (a_event->code) {
    case kSelected5860a0:
        result = HandleSelected5860a0(a_event);
        break;
    case kIndexChanged5860a0:
        HandleIndexChanged5860a0(a_event);
        break;
    default:
        break;
    }
    return result;
}
