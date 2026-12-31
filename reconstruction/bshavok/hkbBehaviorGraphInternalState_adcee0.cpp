// Source exposure: mixed (the pinned image listing and its RTTI; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none.
// 0xadcee0 hkbBehaviorGraphInternalState::FinishLoadedObject
// CI hash: 0xadcee0 ?FinishLoadedObject@hkbBehaviorGraphInternalState@@SAXPEAXH@Z
// 0xae02c0 hkbBehaviorGraphInternalState::~hkbBehaviorGraphInternalState
// CI hash: 0xae02c0 ??1hkbBehaviorGraphInternalState@@UEAA@XZ
#include "hkbBehaviorGraphInternalState_adcee0.h"

// Runs the loaded-object constructor on an object in place.
void hkbBehaviorGraphInternalState::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbBehaviorGraphInternalState(flag);
}
