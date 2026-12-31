// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through BSCriticalSection_5eec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf12ed0 NiObjectf12ed0::RemoveFromList
// CI hash: 0xf12ed0 ?RemoveFromList@NiObjectf12ed0@@QEAAXXZ
// Adapted bodies: none
#include "NiObjectf12ed0.h"

// Takes this object out of the global list, if it is there.
void NiObjectf12ed0::RemoveFromList()
{
    g_objectLock331db00.Lock();
    for (std::uint32_t i = 0; i < g_objects20cf180.size; ++i) {
        if (g_objects20cf180.data[i].object == this) {
            g_objects20cf180.RemoveAt(i);
            break;
        }
    }
    g_objectLock331db00.Unlock();
}
