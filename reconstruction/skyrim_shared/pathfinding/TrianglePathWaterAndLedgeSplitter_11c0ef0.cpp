// Source exposure: mixed (the cited sibling source; run-time type information; CrashLogger PDB names; merged units; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11c0ef0 TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment
// Adapted bodies: TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494940.cpp:146 (CC0-1.0)
#include "TrianglePathWaterAndLedgeSplitter_11c0ef0.h"

// Makes what smooths a part of a path. The first triangle decides whether the part is swum or walked; a swim keeps to the
// plane through its start that is level across the way.
bool TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, NodeArray& a_outNodes, ISmoothingRayValidator*& a_outValidator,
    IPathingNodeGenerator*& a_outGenerator)
{
    const BSNavmeshTriangle* const triangle = a_segment.Nodes.data()->GetTriangle();
    if (triangle && triangle->IsWater()) {
        const NiPoint3& origin = a_segment.StartLocAndAction.Location.Location;
        const NiPoint3  direction = a_segment.EndLocAndAction.Location.Location - origin;
        const NiPoint3  side = g_unitZ20ced68.Cross(direction);
        const NiPoint3  normal = direction.Cross(side);
        a_outValidator = new (CurrentScrapHeap()) WaterPathRayValidator;
        a_outGenerator = new (CurrentScrapHeap()) WaterPathPathingNodeGenerator(rRequest, ArcParameters, origin, normal, a_outNodes);
    } else {
        a_outValidator = new (CurrentScrapHeap()) GroundPathRayValidator(rRequest);
        a_outGenerator = new (CurrentScrapHeap()) GroundPathPathingNodeGenerator(rRequest, ArcParameters, a_outNodes);
    }

    ScrapAllocatedValidators.Add(a_outValidator);
    ScrapAllocatedGenerators.Add(a_outGenerator);
    return true;
}
