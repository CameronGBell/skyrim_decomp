// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf13000 Ownerf13000::Functionf13000
// Adapted bodies: none.
// CI hash: 0xf13000 ?Functionf13000@Ownerf13000@@SAXPEAX@Z
#include "Ownerf13000_f13000.h"

// Under the lock g_lock331db00, calls the notify slot of every registered listener, in order, with a_argument.
void Ownerf13000::Functionf13000(void* a_argument)
{
    EnterCriticalSection(&g_lock331db00);
    for (std::uint32_t i = 0; i < g_registry20cf188.count0A; ++i) {
        g_registry20cf188.data[i]->Notifyf13000(a_argument);
    }
    LeaveCriticalSection(&g_lock331db00);
}
