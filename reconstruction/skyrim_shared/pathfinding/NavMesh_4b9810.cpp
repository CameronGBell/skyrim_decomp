// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_e_f4.cpp:248
// Adapted bodies: NavMesh::DeleteDoorPortalFromArray, from the function of the same name in the cited file (CC0-1.0)
// 0x4b9810 NavMesh::DeleteDoorPortalFromArray
// CI hash: 0x4b9810 ?DeleteDoorPortalFromArray@NavMesh@@QEAAXI@Z
// doorPortal, triangle, doorRef, extra, owner: GUESS(low)
#include "NavMesh_4b9810.h"

// Removes a door portal. The door reference forgets this mesh, and the triangle loses its door flag with its last portal.
void NavMesh::DeleteDoorPortalFromArray(std::uint32_t a_index)
{
    if (a_index >= doorPortals.QSize()) {
        return;
    }

    const BSNavmeshTriangleDoorPortal* doorPortal = &doorPortals[a_index];
    std::uint16_t                      triangle = kNoTriangle;
    // NOTE: original tests the pointer although it always has one; the cited sibling has the same test.
    if (doorPortal && doorPortal->door) {
        triangle = doorPortal->owningTriangleIndex;
        const ObjectRefHandlePtr doorRef(doorPortal->door->QDoor());
        if (doorRef) {
            auto* const extra = static_cast<ExtraNavMeshPortal*>(doorRef->extraList.GetByType(ExtraDataType::kNavMeshPortal));
            if (extra && extra->portal.navMeshID == formID) {
                doorRef->extraList.RemoveExtra(extra, true);
            }
        }
    }

    doorPortals.RemoveFast(a_index, 1);
    if (triangle != kNoTriangle && GetDoorPortalArrayIndex(triangle) == kNoPortal) {
        BSNavmeshTriangle& owner = triangles[triangle];
        owner.flags &= ~BSNavmeshTriangle::kDoorFlag;
    }
}
