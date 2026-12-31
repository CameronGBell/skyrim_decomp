// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8740f0 CombatBehaviorTree::CreateLink
// CI hash: 0x8740f0 ?CreateLink@CombatBehaviorTree@@SAPEAVCombatBehaviorTreeNode@@PEBD@Z
// Adapted bodies: none
#include "CombatBehaviorTree_8740f0.h"

// Makes a node that links to the tree of the given name.
CombatBehaviorTreeNode* CombatBehaviorTree::CreateLink(const char* a_name)
{
    return new CombatBehaviorTreeLinkNode(BSFixedString(a_name));
}
