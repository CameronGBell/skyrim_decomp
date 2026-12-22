// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce3e00 Functionce3e00
// CI hash: 0xce3e00 ?Functionce3e00@@YAXPEAUBufferce3e00@@@Z
// Adapted bodies: none.
#include "FreeFunction_ce3e00.h"

// Deactivate the buffer and return its storage to the shared pool.
void Functionce3e00(Bufferce3e00* buffer)
{
    buffer->active = false;
    ReleaseStoragece3e00(buffer->data);
    buffer->data = nullptr;
}
