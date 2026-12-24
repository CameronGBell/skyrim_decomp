// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb50a80 hkpStiffSpringConstraintData::FinishLoadedObject
// 0xb87ee0 hkpStiffSpringConstraintData::Clone
// CI hash: 0xb50a80 ?FinishLoadedObject@hkpStiffSpringConstraintData@@SAXPEAXH@Z
// CI hash: 0xb87ee0 ?Clone@hkpStiffSpringConstraintData@@QEBAPEAV1@XZ
#include "hkpStiffSpringConstraintData_b50a80.h"
#include "Owneraa5f70.h"

// Runs the loaded-object constructor on an object in place.
void hkpStiffSpringConstraintData::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpStiffSpringConstraintData(flag);
}

// Makes a new object of the class and copies the atoms over from this one.
hkpStiffSpringConstraintData* hkpStiffSpringConstraintData::Clone() const
{
    hkpStiffSpringConstraintData* copy = new hkpStiffSpringConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
