// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: follows merged 0xaddc20 (bshavok/hkbAttributeModifier_addc20) with the class replaced; the constructor sets a bit as in merged 0xbb5a50 (bshavok/BSComputeAddBoneAnimModifier_bb5a50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadefc0 hkbPoweredRagdollControlsModifierLoadView::FinishLoadedObject
// CI hash: 0xadefc0 ?FinishLoadedObject@hkbPoweredRagdollControlsModifierLoadView@@SAXPEAXH@Z
// Adapted bodies: none
#include "hkbPoweredRagdollControlsModifierLoadView_adefc0.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data apart from one bit of userData that is set.
void hkbPoweredRagdollControlsModifierLoadView::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbPoweredRagdollControlsModifierLoadView(flag);
}
