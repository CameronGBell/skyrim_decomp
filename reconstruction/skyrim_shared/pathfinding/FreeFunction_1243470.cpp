// Source exposure: mixed (the public sibling decompilation f4_decomp; the pinned image listing; the included skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there).
// Code origin: adapted from the sibling decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: IterateOverArc, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1243470 IterateOverArc<NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>>
// CI hash: 0x1243470 ??$IterateOverArc@U?$NodeAndTangentFunctor@UWaterNodeAndTangentModifyFunctor@@@@@@YA_NAEAU?$NodeAndTangentFunctor@UWaterNodeAndTangentModifyFunctor@@@@AEBUBSPathSmootherPOV@@AEBUAngleSinCosArc@@AEBUBSFastNavmeshEdgeLocation@@3M@Z
#include "FreeFunction_1243470.h"

#include <cmath>

// Calls the functor at both ends of an arc and at even steps between them, as long as the arc stays on the navmesh.
template <class Functor>
bool IterateOverArc(Functor& arFunctor, const BSPathSmootherPOV& arPOV, const AngleSinCosArc& arArc, const BSFastNavmeshEdgeLocation& arEntryLocation, const BSFastNavmeshEdgeLocation& arExitLocation, float afStepAngle)
{
    bool success = true;
    arFunctor(arArc.Start, arArc.Dir, arPOV, arEntryLocation);
    const float angleLength = arArc.GetAngleLength();
    if (angleLength > afStepAngle) {
        const std::uint32_t stepCount = static_cast<std::uint32_t>(angleLength / afStepAngle);
        const float stepLength = angleLength / static_cast<float>(stepCount + 1);
        const float stepAngle = arArc.Dir == COUNTERCLOCKWISE ? stepLength : -stepLength;
        const AngleSinCos step(std::cos(stepAngle), std::sin(stepAngle));
        BSFastNavmeshEdgeLocation currentLocation = arEntryLocation;
        AngleSinCosArc currentArc(arArc.Start, arArc.Start + step, arArc.Dir);
        for (std::uint32_t index = 0; index < stepCount && success; ++index) {
            BSFastNavmeshEdgeLocation newLocation;
            success = BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh(currentLocation, arPOV.SphereData, currentArc, newLocation);
            if (success) {
                arFunctor(currentArc.End, arArc.Dir, arPOV, newLocation);
                currentArc.Start.Advance(step);
                currentLocation = newLocation;
            }
            currentArc.End.Advance(step);
        }
    }
    if (success) {
        arFunctor(arArc.End, arArc.Dir, arPOV, arExitLocation);
    }
    return success;
}

template bool IterateOverArc(NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>&, const BSPathSmootherPOV&, const AngleSinCosArc&, const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeLocation&, float);
