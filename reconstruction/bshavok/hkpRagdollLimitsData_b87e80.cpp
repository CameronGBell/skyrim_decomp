// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb87e80 hkpRagdollLimitsData::Clone
// CI hash: 0xb87e80 ?Clone@hkpRagdollLimitsData@@QEBAPEAV1@XZ
#include "hkpRagdollLimitsData_b87e80.h"
#include "Owneraa5f70.h"

// Makes a new object of the class and copies the atoms over from this one.
hkpRagdollLimitsData* hkpRagdollLimitsData::Clone() const
{
    hkpRagdollLimitsData* copy = new hkpRagdollLimitsData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
