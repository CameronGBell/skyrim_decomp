// Source exposure: mixed (the pinned image listing; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13a2510 Function13a2510
// CI hash: 0x13a2510 ?Function13a2510@@YAXPEAUResponse13a2510@@@Z
// Adapted bodies: none
#include "FreeFunction_13a2510.h"

// Destroys the response, if there is one, and gives its memory back through the global hooks when both are set.
void Function13a2510(Response13a2510* a_response)
{
    if (a_response) {
        a_response->~Response13a2510();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_response);
        }
    }
}
