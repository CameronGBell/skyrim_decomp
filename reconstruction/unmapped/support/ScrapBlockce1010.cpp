// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce1010 ScrapBlockce1010::Initialize
// CI hash: 0xce1010 ?Initialize@ScrapBlockce1010@@QEAA_NII@Z
#include "ScrapBlockce1010.h"

// guess: takes room for a number of elements from the thread's scrap heap; true if there was room.
bool ScrapBlockce1010::Initialize(std::uint32_t a_count, std::uint32_t a_size)
{
    heap = CurrentScrapHeap();
    data = TakeArray(*heap, a_count, a_size);
    if (data) {
        count = a_count;
        return true;
    }
    return false;
}
