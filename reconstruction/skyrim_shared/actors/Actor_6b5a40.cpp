// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b5a40 Actor_6b5a40::Function6b5a40
// Cookbook: 0x6b5a40 60
// Adapted bodies: none
#include "Actor_6b5a40.h"

// Allocates a default-initialized payload from the memory manager and assigns it into the smart-pointer output slot.
bool Actor_6b5a40::Function6b5a40(Payload_6b5a40** a_out)
{
    Payload_6b5a40* obj = new Payload_6b5a40(
        g_defaultData6b5a40.f0,
        g_defaultData6b5a40.f1,
        g_defaultData6b5a40.f2,
        g_defaultData6b5a40.f3,
        g_defaultData6b5a40.f4);
    Payload_6b5a40* old = *a_out;
    if (obj != old) {
        if (obj) {
            // atomic intrusive reference count increment
            _InterlockedIncrement(&obj->refCount);
        }
        *a_out = obj;
        // atomic intrusive reference count decrement
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }
    return true;
}
