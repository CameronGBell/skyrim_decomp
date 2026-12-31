// Source exposure: mixed (pinned image listing and RTTI, community declarations and CrashLogger PDB layouts via hkpMotion.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from reconstruction/bshavok/hkpCharacterMotion_b511f0.cpp and reconstruction/unmapped/support/hkpCharacterMotion_b69b70.h (CC0 project code, community declarations).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: reconstruction/bshavok/hkpCharacterMotion_b511f0.cpp (itself from bshavok/hkSimpleLocalFrame_aaa150.cpp)
// 0xb51250 hkpFixedRigidMotion::FinishLoadedObject
// CI hash: 0xb51250 ?FinishLoadedObject@hkpFixedRigidMotion@@SAXPEAXH@Z
#include "hkpFixedRigidMotion_b51250.h"

// Finish the motion in place after loading.
void hkpFixedRigidMotion::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpFixedRigidMotion(flag);
}
