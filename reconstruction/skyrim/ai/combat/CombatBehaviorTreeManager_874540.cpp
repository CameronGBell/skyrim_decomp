// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; names from sibling sources, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x874540 CombatBehaviorTreeManager_874540::RegisterBehaviorTree
// CI hash: 0x874540 ?RegisterBehaviorTree@CombatBehaviorTreeManager_874540@@QEAAXPEAVCombatBehaviorTree@@@Z
// Adapted bodies: none
#include "CombatBehaviorTreeManager_874540.h"

// Adds the tree under its name, unless there is one of that name already.
void CombatBehaviorTreeManager_874540::RegisterBehaviorTree(CombatBehaviorTree* a_tree)
{
    const FixedString_874cd0& name = a_tree->name;
    if (!trees.Contains(name)) {
        NoOpPreviousValueFunctor_874cd0 previousValue;
        trees.SetAtImpl(name, reinterpret_cast<void* const&>(a_tree), previousValue);
    }
}
