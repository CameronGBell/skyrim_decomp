// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf12f80 Ownerf12f80::Notify
// CI hash: 0xf12f80 ?Notify@Ownerf12f80@@QEAAXM@Z
// Adapted bodies: none.
#include "Ownerf12f80_f12f80.h"

// Under the listener lock, calls slot 02 of every registered listener in order with this object and the value.
void Ownerf12f80::Notify(float value)
{
    EnterCriticalSection(&g_lockf12f80);
    for (std::uint32_t i = 0; i < g_listenersf12f80.count; ++i)
    {
        g_listenersf12f80.items[i]->Vfunc02(this, value);
    }
    LeaveCriticalSection(&g_lockf12f80);
}