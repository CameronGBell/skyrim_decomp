// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb4b3d0 Functionb4b3d0
// CI hash: 0xb4b3d0 ?Functionb4b3d0@@YAPEAXPEBUHostb4b3d0@@H@Z
// Adapted bodies: none
// Functionb4b3d0, Hostb4b3d0, Entryb4b3d0, ptr00, unk08, unk00, primary100, count108, overflow110: GUESS(low) STANDIN
#include "FreeFunction_b4b3d0.h"

// Returns primary100[a_index].ptr00 when a_index < count108, otherwise overflow110[a_index - count108].
void* Functionb4b3d0(const Hostb4b3d0* a_host, std::int32_t a_index)
{
    std::int32_t limit = a_host->count108;
    if (a_index < limit)
    {
        return a_host->primary100[a_index].ptr00;
    }
    return a_host->overflow110[a_index - limit];
}
