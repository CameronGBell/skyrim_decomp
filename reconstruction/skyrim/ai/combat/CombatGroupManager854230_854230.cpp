// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x854230 CombatGroupManager854230::CreateGroup
// CI hash: 0x854230 ?CreateGroup@CombatGroupManager854230@@QEAAPEAVCombatGroup@@XZ
// Adapted bodies: none
#include "CombatGroupManager854230_854230.h"

#include "bscore/AutoMemContext.h"

// Makes a new combat group with the next number, stores it and tells it its place in the array.
CombatGroup* CombatGroupManager854230::CreateGroup()
{
    AutoMemContext     context(kCombatMemoryContext);
    CombatGroup* const group = new CombatGroup(nextGroupNumber++);
    group->groupID = AddGroup(group);
    return group;
}
