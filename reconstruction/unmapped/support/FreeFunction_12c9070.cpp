// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c9070 Function12c9070
// CI hash: 0x12c9070 ?Function12c9070@@YAXPEAUDispatch12c9070@@IPEAXUPayload12c9070@@@Z
// Adapted bodies: none.

#include "FreeFunction_12c9070.h"

// Forward an event to the required handler and release the payload on exit.
void Function12c9070(Dispatch12c9070* dispatch, unsigned event, void* context,
                     Payload12c9070 payload)
{
    if (!dispatch->handler)
        Missing12c9070();
    dispatch->handler->Invoke12c9070(event, context);
}
