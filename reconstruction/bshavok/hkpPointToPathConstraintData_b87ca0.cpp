// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out, the atoms at another offset.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xb87ca0 hkpPointToPathConstraintData::Clone
// CI hash: 0xb87ca0 ?Clone@hkpPointToPathConstraintData@@QEBAPEAV1@XZ
#include "hkpPointToPathConstraintData_b87ca0.h"
#include "Owneraa5f70.h"

// Makes a new object of the class and copies the atoms over from this one.
hkpPointToPathConstraintData* hkpPointToPathConstraintData::Clone() const
{
    hkpPointToPathConstraintData* copy = new hkpPointToPathConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
