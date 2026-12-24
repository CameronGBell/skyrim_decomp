// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_13a2510.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13a25b0 Function13a25b0
// CI hash: 0x13a25b0 ?Function13a25b0@@YAXPEAX@Z
// Adapted bodies: Function13a2510 in FreeFunction_13a2510.cpp (this project; CC0-1.0), the same steps behind an untyped pointer
#include "FreeFunction_13a25b0.h"

// Destroys the response behind an untyped pointer, if there is one, and gives its memory back through the global hooks when both are set.
void Function13a25b0(void* a_object)
{
    Response13a2510* response = static_cast<Response13a2510*>(a_object);
    if (response) {
        response->~Response13a2510();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(response);
        }
    }
}
