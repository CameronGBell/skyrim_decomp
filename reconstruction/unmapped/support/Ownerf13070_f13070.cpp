// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf13000 (unmapped/support/Ownerf13000_f13000): source copied, names replaced by placeholders; declarations added where its code needs them.
// 0xf13070 Ownerf13070::Functionf13070
// Adapted bodies: none.
// CI hash: 0xf13070 ?Functionf13070@Ownerf13070@@SAXPEAX@Z
#include "Ownerf13070_f13070.h"

// Under the lock g_lock331db00, calls the notify slot of every registered listener, in order, with a_argument.
void Ownerf13070::Functionf13070(void* a_argument)
{
    EnterCriticalSection(&g_lock331db00);
    for (std::uint32_t i = 0; i < g_registry20cf188.count0A; ++i) {
        g_registry20cf188.data[i]->Notifyf13070(a_argument);
    }
    LeaveCriticalSection(&g_lock331db00);
}
