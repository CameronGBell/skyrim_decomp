// Source exposure: mixed (community declarations through bscore/BSSpinLockGuard_441af0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock and BSSpinLockGuard from bscore/BSSpinLockGuard_441af0.h (MIT); scatter-table walk follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9a0fe0 Function9a0fe0
// Adapted bodies: none in this file; BSSpinLockGuard comes from bscore/BSSpinLockGuard_441af0.h and the scatter-table walk in the header follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT).
#include "FreeFunction_9a0fe0.h"

// Locks a_cell and reparents 3D nodes of references whose base form has bit 28 set onto a_collector->root00.
std::uint32_t Function9a0fe0(Cell_9a0fe0* a_cell, Collector_9a0fe0* a_collector)
{
    const BSSpinLockGuard guard(a_cell->spinLock);
    auto visit = [a_collector](Ref_9a0fe0* a_ref) -> std::uint32_t {
        if (a_ref && TestBit_9a0fe0(a_ref->baseObj40->flags10, 28u)) {
            Node_9a0fe0* const node = a_ref->Get3D_70();
            node->parent30->DetachChild_38(node);
            a_collector->root00->AttachChild_35(node, true);
        }
        return 1u;
    };
    return a_cell->refs.ForEach(visit);
}
