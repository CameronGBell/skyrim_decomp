// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb61e10 hkpWorldTaskQueue::AddIsland
// CI hash: 0xb61e10 ?AddIsland@hkpWorldTaskQueue@@QEAAXPEAUDirtyIsland@@@Z
// Adapted bodies: none
#include "hkpWorldTaskQueue_b61e10.h"

// Lists an island as changed, once.
void hkpWorldTaskQueue::AddIsland(DirtyIsland* a_island)
{
    a_island->flags &= ~0xC;
    EnterCriticalSection(islandsSection);
    if (a_island->dirtyIndex == 0xFFFF) {
        a_island->dirtyIndex = static_cast<std::uint16_t>(dirtyIslands._size);
        dirtyIslands.PushBack(g_containerHeapAllocator, a_island);
    }
    LeaveCriticalSection(islandsSection);
}
