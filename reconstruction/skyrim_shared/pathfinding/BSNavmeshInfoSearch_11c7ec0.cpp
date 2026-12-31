// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling decompilation code, sibling symbol files, CrashLogger PDB names and community declarations through the included header).
// Code origin: original, from the pinned image listing; names and the search's own helpers as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11c7ec0 BSNavmeshInfoSearch::GetNodeConnections
// CI hash: 0x11c7ec0 ?GetNodeConnections@BSNavmeshInfoSearch@@UEAA_NPEBV?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@AEAV?$BSTArray@PEAV?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@V?$BSTSmallArrayHeapAllocator@$0LA@@@@@@Z
// Adapted bodies: none in this file; the header names its own
#include "BSNavmeshInfoSearch_11c7ec0.h"

// Collects the navmeshes that can be reached from a node, over shared edges first and then through doors.
bool BSNavmeshInfoSearch::GetNodeConnections(const Node* a_node, Connections& a_nodes)
{
    const float          cost = a_node->fCost;
    const BSNavmeshInfo* mesh = a_node->NodeData;

    // A navmesh with many preferred triangles is cheaper to cross.
    const float openness = 1.0f - mesh->preferredPercent;
    const float costScale = openness > 0.1f ? openness : 0.1f;

    const unsigned short                  meshCount = mesh->adjacentMeshCount;
    const BSTSmartPointer<BSPathingDoor> noDoor;
    for (unsigned short i = 0; i < meshCount; ++i) {
        BSNavmeshInfoMap* const infoMap = g_navmeshInfoMap31ecc58;
        const BSNavmeshInfo*    other = infoMap->GetNavmeshInfo(mesh->GetAdjacentMesh(i));
        if (other) {
            const NiPoint3& from = GetStartPoint(mesh);
            const NiPoint3& to = GetGoalPoint(other);
            const float     factor = i >= mesh->preferredStartIndex ? 1.0f : 3.0f;
            const float     newCost = (to - from).Length() * costScale * factor + cost;
            AddConnection(other, newCost, other->approxLocation, noDoor, a_nodes);
        }
    }

    if (pActorLockData || DoorLockDisposition == BSPathing::IgnoreLocks) {
        const unsigned short doorCount = mesh->connectedDoorCount;
        for (unsigned short i = 0; i < doorCount; ++i) {
            BSTSmartPointer<BSPathingDoor> door(mesh->connectedDoorsArray[i]);
            if (door) {
                float doorCost = 0.0f;
                if (pActorLockData) {
                    // A search that runs from the goal to the start comes through the door from its other side.
                    BSTSmartPointer<BSPathingDoor> checkedDoor(door);
                    if (bReverseDoorLockCheck) {
                        door->GetOtherSideDoor(checkedDoor);
                    }
                    if (checkedDoor && !CanUseDoor(checkedDoor, doorCost)) {
                        continue;
                    }
                }

                BSPathingLocation thisSide;
                BSPathingLocation otherSide;
                if (door->GetThisSideDoorLoc(thisSide) && door->GetOtherSideDoorLoc(otherSide) && otherSide.Function11b70b0()) {
                    const BSNavmeshInfo* other = otherSide.navMeshInfo;
                    const NiPoint3&      from = GetStartPoint(mesh);
                    const NiPoint3&      to = GetGoalPoint(other);
                    const float          distance = (thisSide.location - from).Length() + (to - otherSide.location).Length();
                    const float          newCost = distance * 3.0f + cost + doorCost;
                    AddConnection(other, newCost, thisSide.location, door, a_nodes);
                }
            }
        }
    }
    return true;
}
