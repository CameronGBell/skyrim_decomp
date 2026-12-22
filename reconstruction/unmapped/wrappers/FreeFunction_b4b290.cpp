// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb4b290 Functionb4b290
// CI hash: 0xb4b290 ?Functionb4b290@@YAPEAXPEBUHostb4b290@@H@Z
// Adapted bodies: none
// Functionb4b290, Hostb4b290, Entryb4b290, ptr00, unk08, unk00, primary100, count108, overflow110: GUESS(low) STANDIN
#include "FreeFunction_b4b290.h"

// Returns primary100[a_index].ptr00 when a_index < count108, otherwise overflow110[a_index - count108].
void* Functionb4b290(const Hostb4b290* a_host, std::int32_t a_index)
{
    std::int32_t limit = a_host->count108;
    if (a_index < limit)
    {
        return a_host->primary100[a_index].ptr00;
    }
    return a_host->overflow110[a_index - limit];
}
