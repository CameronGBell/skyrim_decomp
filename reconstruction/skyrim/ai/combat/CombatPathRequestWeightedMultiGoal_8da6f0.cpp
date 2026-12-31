// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8da6f0 CombatPathRequestWeightedMultiGoal::CombatPathRequestWeightedMultiGoal
// CI hash: 0x8da6f0 ??0CombatPathRequestWeightedMultiGoal@@QEAA@AEBV?$BSTArray@MVBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the constructor runs; the bodies stand in BSTArray_ce0a20.h
#include "CombatPathRequestWeightedMultiGoal_8da6f0.h"

// Starts without a pathing request and copies the weights.
CombatPathRequestWeightedMultiGoal::CombatPathRequestWeightedMultiGoal(const BSTArray<float, BSScrapArrayAllocator>& a_weights) :
    weights(a_weights)
{
}
