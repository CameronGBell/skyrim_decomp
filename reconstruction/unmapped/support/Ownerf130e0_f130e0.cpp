// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf12f80 (unmapped/support/Ownerf12f80_f12f80): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0xf130e0 Ownerf130e0::Notify
// CI hash: 0xf130e0 ?Notify@Ownerf130e0@@QEAAXM@Z
// Adapted bodies: none.
#include "Ownerf130e0_f130e0.h"

// Under the listener lock, calls slot 05 of every registered listener in order with this object and the value.
void Ownerf130e0::Notify(float value)
{
    EnterCriticalSection(&g_lockf130e0);
    for (std::uint32_t i = 0; i < g_listenersf130e0.count; ++i)
    {
        g_listenersf130e0.items[i]->Vfunc05(this, value);
    }
    LeaveCriticalSection(&g_lockf130e0);
}