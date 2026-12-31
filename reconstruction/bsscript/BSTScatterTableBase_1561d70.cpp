// Source exposure: mixed (the pinned image listing; the merged bsscript/BSTScatterTableBase_9bb380.cpp; the sources of the included bsscript/BSTScatterTableBase_9bb380.h, community declarations and 2013 linker map names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of the merged BSTScatterTableBase_9bb380.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase<std::uint32_t, std::uint32_t>::ReleaseEntries and KillTable follow those of the merged BSTScatterTableBase_9bb380.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1561d70 BSTScatterTableBase<std::uint32_t, std::uint32_t>::KillTable
// CI hash: 0x1561d70 ?KillTable@?$BSTScatterTableBase@II@@QEAAXXZ
#include "BSTScatterTableBase_1561d70.h"

// Gives the entry storage back to the heap it came from. KillTable runs it: ClearEachImpl of the merged header calls it.
// Defined here as in the merged unit named under Adapted bodies.
template <>
inline void PassTable1561d70::ReleaseEntries()
{
    auto* storage = entries;
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(storage, false);
}

// Passes every occupied entry to Leaf1562020Pass and gives the storage back to the heap.
template <>
// noexcept: repeats the declaration in the header.
void PassTable1561d70::KillTable() noexcept
{
    ClearEachImpl(Leaf1562020Pass, true);
}
