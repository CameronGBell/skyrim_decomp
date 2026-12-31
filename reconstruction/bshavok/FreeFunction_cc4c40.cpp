// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling references through the shared headers).
// Code origin: original reconstruction from the pinned image listing with existing shape and timer declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcc4c40 QueryConvexPair
// Adapted bodies: none.
#include "FreeFunction_cc4c40.h"

// Run the pair query and fall back to a second solver on status three.
int QueryConvexPair(const hkpConvexShape& a_first, const hkpConvexShape& a_second, const hkTransform& a_transform,
    float a_tolerance, hkVector4* a_pointsA, hkVector4* a_pointsB, hkVector4* a_differences, int a_count, PairResult_cc4c40& a_result)
{
    AddTimerCommand(g_pairTimer_1a1ef70);
    PairQuery_cc4c40 query;
    query.transform = a_transform;
    query.first = &a_first;
    query.second = &a_second;
    query.tolerance = _mm_set1_ps(a_tolerance);  // same tolerance for all lanes
    query.toleranceSquared = a_tolerance * a_tolerance;
    query.pointsA = a_pointsA;
    query.pointsB = a_pointsB;
    query.iterations = 0;
    query.differences = a_differences;
    query.count = a_count;
    int status = SolvePair_cc5310(query, a_result);
    if (status == 3) {
        RetryPair_cc8ea0(a_first, a_second, a_transform, a_pointsA, a_pointsB, a_result);
        status = 1;
    }
    AddTimerCommand(g_timerEnd);
    return status;
}
