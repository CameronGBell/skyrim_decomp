// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; other repository units).
// Code origin: adapted from the cited sibling sources and corrected to the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_9_f5_mbsintrusiverefcounted-bsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:391 (Pathing::GetCoverPoints)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathfind.cpp:2989 (Pathing_GetCoverPoints)
// 0x4d8cc0 Pathing::GetCoverPoints
// CI hash: 0x4d8cc0 ?GetCoverPoints@Pathing@@QEAAIAEBV?$BSTSmartPointer@VPathingRequestCover@@@@AEAV?$BSScrapArray@VPathingCoverLocation@@@@@Z
// Adapted bodies: Pathing::GetCoverPoints from the two cited sibling sources (CC0-1.0)
// WeighDistance, a_offset, a_direction, count, distances, origin, start, ownOrigin, threat, threat2D, threatToOrigin, crouchHeight, standHeight, radiusSqr, navMeshes, coverPoint, toOrigin, avoidDirection, middle, navMesh, canSneak, standCoverOnly, i, j, coverCount, triangleIndex, triangle: GUESS(low)
// center, distance, toThreat, along, threatToCenter, side, normal, edge, shift, cover, height, leftOpen, rightOpen, ends, edgeVector, outward, cover2D, first2D, second2D, location, index: GUESS(low)
#include "Pathing_4d8cc0.h"

// Gives the squared length of an offset, made larger the more the offset lies along a direction. A zero direction changes nothing.
static inline float WeighDistance(const NiPoint3& a_offset, const NiPoint3& a_direction)
{
    float distance = a_offset.SqrLength();
    if (!(a_direction == g_zeroPoint331c458)) {
        const float along = a_direction.Dot(a_offset);
        distance += (along * along / distance) * 2.0f;
    }
    return distance;
}

// Collects the places near the start of a request where an actor can take cover from the threat, sorted by their weighted
// distance, and returns how many there are.
std::uint32_t Pathing::GetCoverPoints(const BSTSmartPointer<PathingRequestCover>& a_request, BSScrapArray<PathingCoverLocation>& a_coverPoints)
{
    std::uint32_t count = 0;
    a_coverPoints.Reserve(a_request->maxCoverPoints);
    BSScrapArray<float> distances(32);

    // The search is around its own origin when the request has one, otherwise around the start.
    NiPoint3 origin = a_request->searchOrigin;
    NiPoint3 start;
    start = a_request->startLocation.location;
    bool ownOrigin = true;
    if (origin == g_zeroPoint331c458) {
        origin = start;
        ownOrigin = false;
    }
    const NiPoint3 threat = a_request->threatPosition;
    const NiPoint2 threat2D(threat.x, threat.y);
    const NiPoint2 threatToOrigin = NiPoint2(origin) - threat2D;

    const std::uint16_t crouchHeight = GetCoverLevel(a_request->sneakingHeight, false, true);
    const std::uint16_t standHeight = GetCoverLevel(a_request->actorHeight, false, true);
    float               radiusSqr = a_request->searchRadius;
    radiusSqr *= radiusSqr;

    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes(8);
    FindConnectedNavmeshesForLocation5(a_request->startLocation, a_request->searchRadius, navMeshes);

    NiPoint3                   coverPoint;
    NiPoint3                   toOrigin;
    NiPoint3                   avoidDirection;
    NiPoint3                   middle;
    BSTSmartPointer<BSNavmesh> navMesh;
    const bool                 canSneak = a_request->canSneak;
    const bool                 standCoverOnly = a_request->standCoverOnly;
    for (std::uint32_t i = 0; i < navMeshes.size(); ++i) {
        navMesh = navMeshes[i];
        const std::uint16_t coverCount = static_cast<std::uint16_t>(navMesh->coverArray.size());
        for (std::uint16_t j = 0; j < coverCount; ++j) {
            const std::uint16_t      triangleIndex = navMesh->coverArray[j];
            const BSNavmeshTriangle& triangle = navMesh->triangles.data()[triangleIndex];
            if ((triangle.flags & BSNavmeshTriangle::kAnyCover) > 0) {
                NiPoint3 center;
                center = navMesh->GetTriangleCenter(triangleIndex);
                float distance = GetSquaredDistance(origin, center);
                toOrigin = origin - center;
                if (ownOrigin) {
                    if ((start - center).SqrLength() > radiusSqr) {
                        continue;
                    }
                } else if (distance > radiusSqr) {
                    continue;
                }

                avoidDirection = a_request->GetAvoidDirection();
                if (a_request->measureFromThreat) {
                    distance = WeighDistance(threat - center, avoidDirection);
                } else {
                    distance = WeighDistance(toOrigin, avoidDirection);
                }
                if (std::fabs(toOrigin.z) > a_request->coverHeightTolerance) {
                    continue;
                }

                // Only the side of the threat that the origin is on counts, or the other one on request.
                const NiPoint2 threatToCenter = NiPoint2(center) - threat2D;
                float          side = threatToOrigin.Dot(threatToCenter);
                if (a_request->towardThreat) {
                    side = -side;
                }
                if (!a_request->anySide && side <= 0.0f) {
                    continue;
                }

                NiPoint3 normal;
                normal = navMesh->GetNormal(triangleIndex);
                for (std::uint16_t edge = 0; edge < BSNavmeshTriangle::kCoverEdgeCount; ++edge) {
                    const std::uint32_t shift = edge * BSNavmeshTriangle::kCoverBitsPerEdge + BSNavmeshTriangle::kCoverShift;
                    const std::uint32_t cover = triangle.flags >> shift;
                    const std::uint16_t height = cover & BSNavmeshTriangle::kCoverHeightMask;
                    const bool          leftOpen = (cover & BSNavmeshTriangle::kCoverLeftOpen) > 0;
                    const bool          rightOpen = (cover & BSNavmeshTriangle::kCoverRightOpen) > 0;
                    if ((height < BSNavmeshTriangle::kCrouchCover && (height != BSNavmeshTriangle::kLowCover || standCoverOnly)) ||
                        (height >= BSNavmeshTriangle::kCrouchCover && height < (canSneak ? crouchHeight : standHeight))) {
                        continue;
                    }
                    if (!leftOpen && !rightOpen && height > crouchHeight && !standCoverOnly) {
                        continue;
                    }

                    const VertexPair ends = navMesh->GetEdgeVertexPair(triangleIndex, edge);
                    const NiPoint3 edgeVector = *ends.second - *ends.first;
                    middle = *ends.first + edgeVector * 0.5f;
                    NiPoint3 outward = edgeVector.Cross(normal);
                    outward.z = 0.0f;
                    outward.Unitize();
                    coverPoint = middle - outward * a_request->actorRadius;

                    // The way to the threat has to cross the edge.
                    const NiPoint2 cover2D(coverPoint);
                    const NiPoint2 first2D(*ends.first);
                    const NiPoint2 second2D(*ends.second);
                    if (!Find2DIntersection(cover2D, threat2D, first2D, second2D)) {
                        continue;
                    }

                    PathingCoverLocation location(coverPoint, navMesh->GetNavMeshInfo(), triangleIndex);
                    location.LeftVertex = *ends.second;
                    location.RightVertex = *ends.first;
                    location.EdgeDirection = outward;
                    location.SetCoverData(height, standHeight, crouchHeight, leftOpen, rightOpen, static_cast<std::uint8_t>(edge));

                    std::uint32_t index = 0;
                    for (; index < count; ++index) {
                        if (a_request->farthestFirst ? distance > distances[index] : distance < distances[index]) {
                            break;
                        }
                    }
                    distances.Insert(index, distance);
                    a_coverPoints.Insert(index, location);
                    ++count;
                    if (count >= a_request->maxCoverPoints) {
                        return count;
                    }
                }
            }
        }
    }
    return count;
}
