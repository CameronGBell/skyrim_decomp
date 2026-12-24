// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: follows merged 0xaddc20 (bshavok/hkbAttributeModifier_addc20) with the class replaced; the constructor sets a bit as in merged 0xbb5a50 (bshavok/BSComputeAddBoneAnimModifier_bb5a50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadf070 hkbRigidBodyRagdollControlsModifierLoadView::FinishLoadedObject
// CI hash: 0xadf070 ?FinishLoadedObject@hkbRigidBodyRagdollControlsModifierLoadView@@SAXPEAXH@Z
// Adapted bodies: none
#include "hkbRigidBodyRagdollControlsModifierLoadView_adf070.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data apart from one bit of userData that is set.
void hkbRigidBodyRagdollControlsModifierLoadView::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbRigidBodyRagdollControlsModifierLoadView(flag);
}
