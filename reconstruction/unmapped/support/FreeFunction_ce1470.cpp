// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce1470 Functionce1470
// CI hash: 0xce1470 ?Functionce1470@@YAXPEAUBuffer_ce1470@@@Z
// Adapted bodies: none.
#include "FreeFunction_ce1470.h"

// Release any allocated storage through the manager and clear the buffer.
void Functionce1470(Buffer_ce1470* buffer)
{
    void* data = buffer->data;
    if (data) {
        if (g_state_ce1470 != 2) {
            Initialize_ce1470(&g_manager_ce1470, &g_state_ce1470);
        }
        Release_ce1470(&g_manager_ce1470, data, true);
    }
    buffer->data = nullptr;
    buffer->size = 0;
}
