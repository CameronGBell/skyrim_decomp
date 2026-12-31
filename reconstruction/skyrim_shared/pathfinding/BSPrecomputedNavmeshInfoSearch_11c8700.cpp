// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling names and 2013 linker map names (sibling symbol map) through solved units; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11c8700 BSPrecomputedNavmeshInfoSearch_11c8700::Pathfind
// CI hash: 0x11c8700 ?Pathfind@BSPrecomputedNavmeshInfoSearch_11c8700@@QEAA_NPEAVBSPathingLockData@@AEBUNiPoint3@@PEBVBSNavmeshInfo@@12AEAUNavmeshInfoPath@@W4DoorLockDisposition@@_N@Z
// Adapted bodies: none here; those of the inline helpers are listed in the header.
#include "BSPrecomputedNavmeshInfoSearch_11c8700.h"

// Searches a way from the start mesh to the goal mesh. When the goal is not reached, the path leads to the
// mesh that came closest and the result is false.
bool BSPrecomputedNavmeshInfoSearch_11c8700::Pathfind(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, NavmeshInfoPath& a_path, DoorLockDisposition a_doorLocks, bool a_reverse)
{
    start = a_start;
    startMesh = a_startMesh;
    goal = a_goal;
    goalMesh = a_goalMesh;
    lockData = a_lockData;
    doorLocks = a_doorLocks;
    reverse = a_reverse;
    // The question does not change the cell, but its declaration takes a plain pointer.
    sameSpace = a_startMesh->pathingCell->IsInSameSpace(const_cast<BSTSmartPointer<BSPathingCell>*>(&a_goalMesh->pathingCell));

    AddStartNode(a_startMesh, EstimateCost());
    return Search(a_path, true);
}
