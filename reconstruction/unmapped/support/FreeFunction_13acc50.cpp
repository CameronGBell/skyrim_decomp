// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_13acba0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13acc50 Function13acc50
// CI hash: 0x13acc50 ?Function13acc50@@YAXPEAX@Z
// Adapted bodies: Function13acba0 in FreeFunction_13acba0.cpp (this project; CC0-1.0), the same steps behind an untyped pointer
#include "FreeFunction_13acc50.h"

// Destroys the response behind an untyped pointer, if there is one, and gives its memory back through the global hooks when both are set.
void Function13acc50(void* a_object)
{
    Response13acba0* response = static_cast<Response13acba0*>(a_object);
    if (response) {
        response->~Response13acba0();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(response);
        }
    }
}
