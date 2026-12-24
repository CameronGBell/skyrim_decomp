// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea5ba0 Calleeea5ba0
// CI hash: 0xea5ba0 ?Calleeea5ba0@@YAXPEAVObjea7fd0@@@Z
// Adapted bodies: none
#include "FreeFunction_ea5ba0.h"

#include <cstring>

// Closes a pad device record: its handle, its buffer and then the record contents.
void Calleeea5ba0(Objea7fd0* a_device)
{
    if (!a_device) {
        return;
    }
    // The caller declares the record under its own placeholder class.
    LibpadHandle* device = reinterpret_cast<LibpadHandle*>(a_device);
    if (device->keepHandle == 0) {
        CloseHandle(device->handle);
    }
    if (device->buffer) {
        if (g_free3280d90) {
            g_free3280d90(device->buffer);
        } else {
            free(device->buffer);
        }
    }
    std::memset(device, 0, sizeof(LibpadHandle));
}
