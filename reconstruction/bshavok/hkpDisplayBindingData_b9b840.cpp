// Source exposure: mixed (the pinned image listing and its RTTI; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none.
// 0xb9b840 hkpDisplayBindingData::RigidBody::FinishLoadedObject
// 0xb9b870 hkpDisplayBindingData::PhysicsSystem::FinishLoadedObject
// 0xb9b8a0 hkpDisplayBindingData::FinishLoadedObject
// CI hash: 0xb9b840 ?FinishLoadedObject@RigidBody@hkpDisplayBindingData@@SAXPEAXH@Z
// CI hash: 0xb9b870 ?FinishLoadedObject@PhysicsSystem@hkpDisplayBindingData@@SAXPEAXH@Z
// CI hash: 0xb9b8a0 ?FinishLoadedObject@hkpDisplayBindingData@@SAXPEAXH@Z
// 0xb9ba00 hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem
// CI hash: 0xb9ba00 ??1PhysicsSystem@hkpDisplayBindingData@@UEAA@XZ
#include "hkpDisplayBindingData_b9b840.h"

// Runs the loaded-object constructor on an object in place.
void hkpDisplayBindingData::RigidBody::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) RigidBody(flag);
}

// Runs the loaded-object constructor on an object in place.
void hkpDisplayBindingData::PhysicsSystem::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) PhysicsSystem(flag);
}

// Runs the loaded-object constructor on an object in place.
void hkpDisplayBindingData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpDisplayBindingData(flag);
}
