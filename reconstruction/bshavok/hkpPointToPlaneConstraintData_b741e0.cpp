// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpPointToPlaneConstraintData_b741e0.h and bshavok/VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb741e0 hkpPointToPlaneConstraintData::SetInBodySpace
// CI hash: 0xb741e0 ?SetInBodySpace@hkpPointToPlaneConstraintData@@QEAAXAEBUhkVector4@@00@Z
// Adapted bodies: none
// columns, axis: GUESS(low)
#include "hkpPointToPlaneConstraintData_b741e0.h"

#include "bshavok/VectorDirection.h"

// Takes the two points and the normal of the plane, and completes the normal to three axes at right angles.
void hkpPointToPlaneConstraintData::SetInBodySpace(const hkVector4& a_pivotA, const hkVector4& a_pivotB, const hkVector4& a_planeNormalB)
{
    atoms.transforms.transformA.translation = a_pivotA;
    atoms.transforms.transformB.translation = a_pivotB;
    atoms.transforms.transformA.rotation.setIdentity();
    hkVector4* columns = &atoms.transforms.transformB.rotation.col0;
    const int  axis = atoms.lin.axisIndex;
    columns[axis] = a_planeNormalB;
    VectorDirection::SetPerpendicular(columns[(axis + 1) % 3], columns[axis]);
    VectorDirection::Normalize3(columns[(axis + 1) % 3]);
    columns[(axis + 2) % 3].quad = VectorDirection::Cross(columns[axis].quad, columns[(axis + 1) % 3].quad);
}
