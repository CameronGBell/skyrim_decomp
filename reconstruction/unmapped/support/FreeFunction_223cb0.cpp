// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223cb0 Function223cb0
// Adapted bodies: none.
#include "FreeFunction_223cb0.h"

// Dispatch a type 19 request with three option bits and return its result.
unsigned Function223cb0(void* object, bool first, bool second, bool third)
{
    Request223cb0 request;
// NOTE: Only the input fields and initial result are set before dispatch.
    request.kind = 19;
    request.result = 0;
    request.active = true;
    request.flags = 0;
    if (first)
        request.flags |= 1;
    if (second)
        request.flags |= 2;
    if (third)
        request.flags |= 4;
    Dispatch223cb0(object, &request, Visit223cb0);
    return request.result;
}
