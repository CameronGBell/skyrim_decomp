// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xff8130 BSCompoundFrustum::AddPortal
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_1_f2.cpp:112 (CC0-1.0)
// Adapted bodies: BSCompoundFrustum::AddPortal, NiPlane::WhichSide, BSOcclusionPlane::SideIndex, BSOcclusionPlane::EndIndex from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// JoinedPlaneType, kNotJoined, kJoinedAtSide, joinedType, joined, sameSide, side, corners, scratchPlanes, plane, sideIndex, sidePlane, sharedEdge: GUESS(low); names chosen here
#include "BSCompoundFrustum_ff8130.h"

namespace
{
// The results of BSOcclusionPlane::GetJoinedPlaneType used here; 2 stands for a plane joined at an end.
enum JoinedPlaneType
{
    kNotJoined = 0,
    kJoinedAtSide = 1
};
}

// Adds a portal to the test program as a plane that hides what lies behind it.
// On its own it hides an object that is wholly inside the volume behind it. Two portals joined at a side also hide an object that lies across the edge they share.
void BSCompoundFrustum::AddPortal(BSPortal* a_portal)
{
    const int joinedType = a_portal->GetJoinedPlaneType();
    BSOcclusionPlane* joined = joinedType == kJoinedAtSide ? a_portal->joinedPlanes[a_portal->SideIndex()] : a_portal->joinedPlanes[a_portal->EndIndex()];

    // The two portals work together only when the viewer is on the same side of both.
    bool sameSide = false;
    if (joined) {
        NiPoint3 corners[4];
        // NOTE: original copies the planes of both portals here and never reads them.
        NiFrustumPlanes scratchPlanes;
        a_portal->CopyFrustumPlanes(viewPosition, scratchPlanes);
        a_portal->GetCorners(corners);
        NiPlane plane(corners[0], corners[1], corners[2]);
        const NiPlane::Side side = plane.WhichSide(viewPosition);

        joined->CopyFrustumPlanes(viewPosition, scratchPlanes);
        joined->GetCorners(corners);
        plane = NiPlane(corners[0], corners[1], corners[2]);
        sameSide = side == plane.WhichSide(viewPosition);
    }

    if ((joined && joined->visibilityState != BSOcclusionPlane::kVisible) || !sameSide) {
        Reserve(2, 10, 1);
        AddInsideTest();
        AddPlanes(a_portal);
        return;
    }

    // NOTE: original has the code for a portal on its own twice, above and in the first case.
    // NOTE: original adds nothing for two visible portals that are joined at an end.
    switch (joinedType) {
    case kNotJoined:
        // NOTE: original never gets here: a portal of this kind has no neighbour, so it was added above already.
        Reserve(2, 10, 1);
        AddInsideTest();
        AddPlanes(a_portal);
        break;
    case kJoinedAtSide: {
        // Every member of an intersection group must pass, and one member of a union group is enough. A test fails for an object wholly inside its planes.
        // So the object is hidden when it is wholly behind the first portal, wholly behind the second one,
        // or wholly inside both reduced volumes, the ones without the plane at the shared edge.
        Reserve(12, 12, 4);  // twelve operators and four sets of planes follow
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kGroupIntersection;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kTestInside;
        functionOperators[freeOp++].planeIndex = freePlane;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kTestInside;
        functionOperators[freeOp++].planeIndex = freePlane + 1;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kGroupUnion;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kTestInside;
        functionOperators[freeOp++].planeIndex = freePlane + 2;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kTestInside;
        functionOperators[freeOp++].planeIndex = freePlane + 3;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kGroupEnd;
        functionOperators[freeOp++].type = BSCompoundFrustumOperatorType::kGroupEnd;

        a_portal->CopyFrustumPlanes(viewPosition, planes[freePlane]);
        a_portal->CopyFrustumPlanes(viewPosition, planes[freePlane + 2]);
        const int sideIndex = a_portal->SideIndex();
        ActivePlane sharedEdge;
        if (sideIndex == 1) {
            sharedEdge = ActivePlane::kLeft;
        } else {
            sharedEdge = ActivePlane::kRight;
        }
        planes[freePlane + 2].DisablePlane(sharedEdge);

        BSOcclusionPlane* sidePlane = a_portal->joinedPlanes[sideIndex];
        sidePlane->CopyFrustumPlanes(viewPosition, planes[freePlane + 1]);
        sidePlane->CopyFrustumPlanes(viewPosition, planes[freePlane + 3]);
        // NOTE: original disables the top plane for the other side, although the first portal lost its right plane.
        if (sideIndex == 1) {
            sharedEdge = ActivePlane::kRight;
        } else {
            sharedEdge = ActivePlane::kTop;
        }
        planes[freePlane + 3].DisablePlane(sharedEdge);
        freePlane += 4;
        break;
    }
    default:
        break;
    }
}
