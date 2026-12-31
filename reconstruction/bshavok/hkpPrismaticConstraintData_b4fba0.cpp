// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpPrismaticConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// atoms, transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkpPrismaticConstraintData_b4f760.h
// SetInBodySpace: from bshavok/hkpPrismaticConstraintData_b4f760.h, labelled there
// a_pivotA, a_pivotB, a_axisA, a_axisB, a_secondAxisA, a_secondAxisB, frameA, frameB: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4fba0 hkpPrismaticConstraintData::SetInBodySpace
// CI hash: 0xb4fba0 ?SetInBodySpace@hkpPrismaticConstraintData@@QEAAXAEBUhkVector4@@00000@Z
// Adapted bodies: none.
#include "hkpPrismaticConstraintData_b4fba0.h"

// Each body gets a frame of its own: the axis of the slide, the second axis and the one that stands on both.
void hkpPrismaticConstraintData::SetInBodySpace(const hkVector4& a_pivotA, const hkVector4& a_pivotB, const hkVector4& a_axisA, const hkVector4& a_axisB,
    const hkVector4& a_secondAxisA, const hkVector4& a_secondAxisB)
{
    atoms.transforms.transformA.translation = a_pivotA;
    atoms.transforms.transformB.translation = a_pivotB;

    hkRotation& frameA = atoms.transforms.transformA.rotation;
    frameA.col0 = a_axisA;
    PackedVector::Normalize3(frameA.col0.quad);
    frameA.col1 = a_secondAxisA;
    PackedVector::Normalize3(frameA.col1.quad);
    frameA.col2.quad = PackedVector::Cross(frameA.col0.quad, frameA.col1.quad);

    hkRotation& frameB = atoms.transforms.transformB.rotation;
    frameB.col0 = a_axisB;
    PackedVector::Normalize3(frameB.col0.quad);
    frameB.col1 = a_secondAxisB;
    PackedVector::Normalize3(frameB.col1.quad);
    frameB.col2.quad = PackedVector::Cross(frameB.col0.quad, frameB.col1.quad);
}
