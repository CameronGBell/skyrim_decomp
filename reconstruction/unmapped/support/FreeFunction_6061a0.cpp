// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6061a0 FreeFunction_6061a0
// CI hash: 0x6061a0 ?FreeFunction_6061a0@@YAXIPEAX@Z
// Adapted bodies: none
#include "FreeFunction_6061a0.h"

// Counts the call and passes it on to the callback, when one is set.
void FreeFunction_6061a0(std::uint32_t a_id, void* a_data)
{
    ++g_notifier3220818->count;
    if (g_notifier3220818->callback) {
        g_notifier3220818->callback(a_id, a_data);
    }
}
