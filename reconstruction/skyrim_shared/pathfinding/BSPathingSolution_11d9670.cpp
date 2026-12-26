// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2_mnipoint3copy.cpp:11
// 0x11d9670 BSPathingSolution::ComputeApproxLocationForDistance
// CI hash: 0x11d9670 ?ComputeApproxLocationForDistance@BSPathingSolution@@QEBAXMMAEAMAEAVNiPoint3@@@Z
// Labels: BSPathingSolution_11d9670.h.
// Adapted bodies: BSPathingSolution::ComputeApproxLocationForDistance follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSolution_11d9670.h"

// Walks a distance along the path and gives the point reached and its place on the path; behind the end that is the
// last node. A place is a node number plus the part of the way to the next node.
void BSPathingSolution::ComputeApproxLocationForDistance(float a_currentParameter, float a_distance, float& a_newParameter, NiPoint3& a_point) const
{
    if (a_currentParameter >= static_cast<float>(currentPathingNodes.size - 1)) {
        // BUG: an empty path has no last node, and its location is read all the same.
        a_point = GetLastNode()->location.location;
        a_newParameter = static_cast<float>(currentPathingNodes.size - 1);
        return;
    }

    int                  node = static_cast<int>(a_currentParameter);
    unsigned int         nextNode = node + 1;
    const BSPathingNode* start = &GetNode(node);
    const BSPathingNode* end = &GetNode(nextNode);
    float                parameter = a_currentParameter - static_cast<float>(node);  // how far along the piece the walk starts

    BSPathingSpline spline;
    spline.SetKeys(start->location.location, start->tangent, end->location.location, end->tangent);
    float length = spline.ApproxLength(parameter, 1.0f, 2);

    // Whole pieces first.
    while (node < static_cast<int>(currentPathingNodes.size - 2) && length < a_distance) {
        a_distance -= length;
        ++nextNode;
        ++node;
        start = end;
        end = &GetNode(nextNode);
        spline.SetKeys(start->location.location, start->tangent, end->location.location, end->tangent);
        parameter = 0.0f;
        length = spline.ApproxLength(parameter, 1.0f, 2);
    }

    if (length > a_distance) {
        if (spline.FindPointOnSpline(parameter, a_distance, true, a_newParameter, a_point, 10.0f)) {
            a_newParameter = static_cast<float>(node) + a_newParameter;
        } else {
            a_point = end->location.location;
            a_newParameter = static_cast<float>(node + 1);
        }
    } else {
        a_point = GetLastNode()->location.location;
        a_newParameter = static_cast<float>(currentPathingNodes.size - 1);
    }
}
