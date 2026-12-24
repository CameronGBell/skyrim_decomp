// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb507b0 hkpLimitedHingeConstraintData::FinishLoadedObject
// 0xb87c40 hkpLimitedHingeConstraintData::Clone
// CI hash: 0xb507b0 ?FinishLoadedObject@hkpLimitedHingeConstraintData@@SAXPEAXH@Z
// CI hash: 0xb87c40 ?Clone@hkpLimitedHingeConstraintData@@QEBAPEAV1@XZ
#include "hkpLimitedHingeConstraintData_b507b0.h"
#include "Owneraa5f70.h"

// Runs the loaded-object constructor on an object in place.
void hkpLimitedHingeConstraintData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpLimitedHingeConstraintData(flag);
}

// Makes a new object of the class and copies the atoms over from this one.
hkpLimitedHingeConstraintData* hkpLimitedHingeConstraintData::Clone() const
{
    hkpLimitedHingeConstraintData* copy = new hkpLimitedHingeConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
