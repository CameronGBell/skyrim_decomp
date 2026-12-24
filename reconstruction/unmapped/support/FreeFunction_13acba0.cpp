// Source exposure: mixed (the pinned image listing; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13acba0 Function13acba0
// CI hash: 0x13acba0 ?Function13acba0@@YAXPEAUResponse13acba0@@@Z
// Adapted bodies: none
#include "FreeFunction_13acba0.h"

// Destroys the response, if there is one, and gives its memory back through the global hooks when both are set.
void Function13acba0(Response13acba0* a_response)
{
    if (a_response) {
        a_response->~Response13acba0();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_response);
        }
    }
}
