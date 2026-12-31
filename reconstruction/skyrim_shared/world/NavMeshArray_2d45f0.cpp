// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2d45f0 NavMeshArray::GetNavMesh
// CI hash: 0x2d45f0 ?GetNavMesh@NavMeshArray@@QEAA?AV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@I@Z
// Adapted bodies: none in this file; the included headers name theirs
// guard, index: GUESS(low)
#include "NavMeshArray_2d45f0.h"

#include "bscore/BSReadWriteLock_ef20.h"

// Finds the navmesh with a form ID; gives an empty pointer when the cell has none.
BSTSmartPointer<NavMesh> NavMeshArray::GetNavMesh(std::uint32_t a_formID)
{
    BSReadLockGuard guard(g_lock31ecc68);
    std::uint32_t   index = 0;
    if (navMeshes.QSize() != 0) {
        do {
            if (navMeshes[index]->formID == a_formID) {
                return navMeshes[index];
            }
            ++index;
        } while (index < navMeshes.QSize());
    }
    return BSTSmartPointer<NavMesh>();
}
