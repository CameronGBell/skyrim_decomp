// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; FO4 sibling decompilation code).
// Code origin: adapted in part from the FO4 sibling named below; the containment test, the skipped empty bound and the clearing of plane bits are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xff7790 BSCompoundFrustum::Process
// Adapted bodies: BSCompoundFrustum::Process and OverlapsActivePlanes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_0_o2.cpp (CC0-1.0): the walk over the steps and the loop over the planes. Changes: the object is passed instead of its bound, an empty bound is rejected first, passed planes are switched off, and the containment test is inlined
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_0_o2.cpp:530 BSCompoundFrustum::Process, :501 OverlapsActivePlanes (CC0-1.0)
#include "BSCompoundFrustum_ff7790.h"

constexpr std::int32_t kPlaneCount = 6;

// Not compared, inlined: how far the point lies on the inner side of the plane.
inline float GetDistance(const NiPlane& a_plane, const NiPoint3& a_point)
{
    return a_plane.normal.x * a_point.x + a_plane.normal.y * a_point.y + a_plane.normal.z * a_point.z - a_plane.constant;
}

// Not compared, inlined: on which side of the plane the whole bound lies, if it lies on one.
inline PlaneSide WhichSide(const NiPlane& a_plane, const NiBound& a_bound)
{
    const float distance = GetDistance(a_plane, a_bound.center);
    if (distance <= -a_bound.radius) {
        return PlaneSide::kNegativeSide;
    }
    if (distance >= a_bound.radius) {
        return PlaneSide::kPositiveSide;
    }
    return PlaneSide::kNoSide;
}

// Not compared, inlined: whether some of the bound lies inside all active planes. A plane that has the whole bound on its
// inner side is switched off, so that the following objects skip it.
inline bool OverlapsActivePlanes(const NiBound& a_bound, NiFrustumPlanes& a_planes)
{
    bool passed = true;
    if (a_planes.activePlanes) {
        std::int32_t planeIndex = 0;
        for (; planeIndex < kPlaneCount; ++planeIndex) {
            if (a_planes.activePlanes & (1 << planeIndex)) {
                const PlaneSide side = WhichSide(a_planes.cullingPlanes[planeIndex], a_bound);
                if (side == PlaneSide::kNegativeSide) {
                    break;
                }
                if (side == PlaneSide::kPositiveSide) {
                    a_planes.activePlanes &= ~(1 << planeIndex);
                }
            }
        }
        passed = planeIndex == kPlaneCount;
    }
    return passed;
}

// Not compared, inlined: whether some of the bound lies outside one of the active planes. Planes that have the whole
// bound on their inner side are switched off here as well.
inline bool IsNotInside(const NiBound& a_bound, NiFrustumPlanes& a_planes)
{
    bool passed = false;
    if (a_planes.activePlanes) {
        std::int32_t planeIndex = 0;
        for (; planeIndex < kPlaneCount; ++planeIndex) {
            if (a_planes.activePlanes & (1 << planeIndex)) {
                if (WhichSide(a_planes.cullingPlanes[planeIndex], a_bound) != PlaneSide::kPositiveSide) {
                    break;
                }
                a_planes.activePlanes &= ~(1 << planeIndex);
            }
        }
        passed = planeIndex != kPlaneCount;
    }
    return passed;
}

// Says whether the object may be visible: follows the steps from the first one until one of them accepts or rejects.
// An object without a bound is never visible, and without any steps every other object is.
bool BSCompoundFrustum::Process(const NiAVObject& a_target)
{
    const NiBound& bound = a_target.worldBound;
    if (bound.radiusAsInt != 0) {
        if (freeOp > 0) {
            std::uint32_t currentOp = firstOp;
            while (functionOperators.data[currentOp].type != BSCompoundFrustumOperatorType::kAccept &&
                   functionOperators.data[currentOp].type != BSCompoundFrustumOperatorType::kReject) {
                bool passed = false;
                switch (functionOperators.data[currentOp].type) {
                case BSCompoundFrustumOperatorType::kTestIntersects:
                    passed = OverlapsActivePlanes(bound, planes.data[functionOperators.data[currentOp + 1].planeIndex]);
                    break;
                case BSCompoundFrustumOperatorType::kTestInside:
                    passed = IsNotInside(bound, planes.data[functionOperators.data[currentOp + 1].planeIndex]);
                    break;
                }
                currentOp = passed ? functionOperators.data[currentOp].onPass : functionOperators.data[currentOp].onFail;
            }
            return functionOperators.data[currentOp].type == BSCompoundFrustumOperatorType::kAccept;
        }
        return true;
    }
    return false;
}
