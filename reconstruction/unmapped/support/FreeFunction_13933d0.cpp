// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13933d0 Function13933d0
// Adapted bodies: none.
#include "FreeFunction_13933d0.h"

// Send a request with one input element and an empty output range.
void Function13933d0(void* context, unsigned short first, unsigned short second, unsigned short value)
{
    alignas(Request13933d0) unsigned char storage[sizeof(Request13933d0)];
    auto* request = new (storage) Request13933d0(first, second, &value);
// Assume the receiver destroys the request before returning.
    Send13933d0(context, request);
}
