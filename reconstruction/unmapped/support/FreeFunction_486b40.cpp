// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x486b40 Function486b40
// Adapted bodies: none.
#include "FreeFunction_486b40.h"

// Dispatch attached objects to the handler for their mode range.
void Function486b40(Handler_486b40* handler, Request_486b40* request)
{
    auto* object = *request->object;
    if (!object->attachment)
        return;

    switch (Mode_486b40(object)) {
    case 0:
    case 1:
        HandleLow_486b40(handler, request);
        break;
    case 2:
    case 3:
        HandleHigh_486b40(handler, request);
        break;
    }
}
