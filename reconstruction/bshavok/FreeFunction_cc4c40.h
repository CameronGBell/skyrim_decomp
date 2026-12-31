// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling references through the shared headers).
// Code origin: original reconstruction from the pinned image listing with existing shape and timer declarations.
// SPDX-License-Identifier: CC0-1.0
// PairQuery_cc4c40, PairResult_cc4c40: GUESS(low) STANDIN
// QueryConvexPair, SolvePair_cc5310, RetryPair_cc8ea0, g_pairTimer_1a1ef70: GUESS(low)
// transform, tolerance, toleranceSquared, first, second, iterations, pointsA, pointsB, differences, count: GUESS(low)
// a_first, a_second, a_transform, a_tolerance, a_pointsA, a_pointsB, a_differences, a_count, a_result, query, status: GUESS(low)
#pragma once

#include "hkpConvexShape_b419f0.h"
#include "hkMonitorStream_bb3c80.h"

struct PairResult_cc4c40;

struct PairQuery_cc4c40
{
    hkTransform transform;
    __m128 tolerance;
    float toleranceSquared;
    const hkpConvexShape* first;
    const hkpConvexShape* second;
    int iterations;
    hkVector4* pointsA;
    hkVector4* pointsB;
    hkVector4* differences;
    int count;
};

extern const char g_pairTimer_1a1ef70[];

int SolvePair_cc5310(PairQuery_cc4c40&, PairResult_cc4c40&);
void RetryPair_cc8ea0(const hkpConvexShape&, const hkpConvexShape&, const hkTransform&, hkVector4*, hkVector4*, PairResult_cc4c40&);
int QueryConvexPair(const hkpConvexShape& a_first, const hkpConvexShape& a_second, const hkTransform& a_transform,
    float a_tolerance, hkVector4* a_pointsA, hkVector4* a_pointsB, hkVector4* a_differences, int a_count, PairResult_cc4c40& a_result);
