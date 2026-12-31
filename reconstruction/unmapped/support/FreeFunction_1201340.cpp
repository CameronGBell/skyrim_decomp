// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a navmesh grid cell-cache builder that reserves an array, allocates per-cell entries via the heap singleton, and stores the navmesh data handle.
// Function1201340, MemMgr_1201340, g_memMgr_1201340, g_memMgrState_1201340, IAllocFunctor_1201340, AllocFunctor_1201340, ArrayAllocator_1201340, ArrayBase_1201340, Array_1201340, Navmesh_1201340, NavmeshHolder_1201340, CellEntry_1201340, NavmeshCache_1201340: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1201340 Function1201340

#include "FreeFunction_1201340.h"

// Rebuilds a_self->cells08 with one CellEntry_1201340 per navmesh grid cell unless already initialized for the same cell count.
void Function1201340(NavmeshCache_1201340* a_self, NavmeshHolder_1201340* a_holder) {
    const std::uint32_t cellCount = a_holder->navmesh00->GetGridCellCount();
    if (a_self->navmeshData20 != nullptr && a_self->cells08.size00 == cellCount) {
        return;
    }

    a_self->cells08.Clear();
    a_self->cells08.ReserveCapacity(cellCount);
    for (std::uint32_t i = 0; i < cellCount; ++i) {
        CellEntry_1201340* const entry = new CellEntry_1201340(a_holder->navmesh00->GetData(), i);
        a_self->cells08.PushBack(entry);
    }
    a_self->navmeshData20 = a_holder->navmesh00->GetData();
}
