// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling references through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the shared pair query.
// SPDX-License-Identifier: CC0-1.0
// PairVertex_cc5f90, PairFace_cc5f90, FaceSet_cc5f90, PairResult_cc4c40: GUESS(low) STANDIN
// ResolveFace, Weights_c93590, NextFace_cc8300, g_vector19ba670, g_signBits1864da0: GUESS(low)
// difference, pointA, pointB, normal, first, second, third, distance, point, unk18, unk38, unk58: GUESS(low)
// a_query, a_faces, a_face, a_result, weights, attempt, x, y, z: GUESS(low)
#pragma once

#include "FreeFunction_cc4c40.h"

struct PairVertex_cc5f90
{
    hkVector4 difference;
    hkVector4 pointA;
    hkVector4 pointB;
};

struct PairFace_cc5f90
{
    hkVector4 normal;
    PairVertex_cc5f90* first;
    std::uint8_t unk18[0x18];
    PairVertex_cc5f90* second;
    std::uint8_t unk38[0x18];
    PairVertex_cc5f90* third;
    std::uint8_t unk58[0x18];
    float distance;
};

struct PairResult_cc4c40
{
    hkVector4 normal;
    hkVector4 point;
    float distance;
};

struct FaceSet_cc5f90;
extern const hkVector4 g_vector19ba670;
extern const hkVector4 g_signBits1864da0;

void Weights_c93590(const hkVector4&, const hkVector4&, const hkVector4&, const hkVector4&, hkVector4&);
PairFace_cc5f90* NextFace_cc8300(FaceSet_cc5f90&, PairFace_cc5f90*);
void ResolveFace(PairQuery_cc4c40& a_query, FaceSet_cc5f90& a_faces, PairFace_cc5f90* a_face, PairResult_cc4c40& a_result);
