// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb508b0 hkpPointToPlaneConstraintData::FinishLoadedObject
// 0xb87d00 hkpPointToPlaneConstraintData::Clone
// CI hash: 0xb508b0 ?FinishLoadedObject@hkpPointToPlaneConstraintData@@SAXPEAXH@Z
// CI hash: 0xb87d00 ?Clone@hkpPointToPlaneConstraintData@@QEBAPEAV1@XZ
#include "hkpPointToPlaneConstraintData_b508b0.h"
#include "Owneraa5f70.h"

// Runs the loaded-object constructor on an object in place.
void hkpPointToPlaneConstraintData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpPointToPlaneConstraintData(flag);
}

// Makes a new object of the class and copies the atoms over from this one.
hkpPointToPlaneConstraintData* hkpPointToPlaneConstraintData::Clone() const
{
    hkpPointToPlaneConstraintData* copy = new hkpPointToPlaneConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
