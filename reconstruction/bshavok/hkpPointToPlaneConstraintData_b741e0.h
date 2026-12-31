// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPointToPlaneConstraintData: EXE_RTTI STANDIN; only what this function needs is declared
// Atoms, atoms, transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the atoms of hkpRagdollConstraintData there
// lin: GUESS(medium); as in the merged hkpPointToPlaneConstraintData_b73f00.h
// SetInBodySpace, a_pivotA, a_pivotB, a_planeNormalB: GUESS(low)
// col0, rotation, transformA, transformB, translation, hkpConstraintData, hkpSetLocalTransformsConstraintAtom, LinearAtom, axisIndex: from bshavok/hkpConstraintData_b4f760.h, labelled there
// setIdentity: from bshavok/hkpConstraintData_b4f760.h, labelled there
// VectorDirection, Cross, Normalize3, SetPerpendicular: from bshavok/VectorDirection.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Keeps a point of one body on a plane of the other. The merged hkpPointToPlaneConstraintData_b73f00.h is not used:
// its transforms are plain arrays of numbers, and this function works on whole vectors.
class hkpPointToPlaneConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        LinearAtom                          lin;         // 90
    };

    void SetInBodySpace(const hkVector4& a_pivotA, const hkVector4& a_pivotB, const hkVector4& a_planeNormalB);  // compared: 0xb741e0

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpPointToPlaneConstraintData, atoms) == 0x20, "hkpPointToPlaneConstraintData atoms");
static_assert(offsetof(hkpPointToPlaneConstraintData::Atoms, lin) == 0x90, "the atom that holds the axis");
