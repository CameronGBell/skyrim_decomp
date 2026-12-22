// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x4de6b0 TinyLeafObj4de6b0::~TinyLeafObj4de6b0
#include "TinyLeafObj4de6b0.h"

// Resets the vtable pointer and decrements the inner reference count before inner cleanup.
TinyLeafObj4de6b0::~TinyLeafObj4de6b0()
{
    _InterlockedDecrement(&inner.refCount);  // atomic decrement of the inner reference count
}
