// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution::ComputeDistanceBetweenParameters, afStartParameter, afGoalParameter: from skyrim/ai/movement/MovementAgentPathFollowerStandard_11cee90.h, labelled there
// BSPathingSolution, BSPathingNode, location, tangent, currentPathingNodes: from skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h, labelled there; BSPathingLocation: from BSPathingLocation_11b81e0.h beside it, labelled there
// GetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathingSolution_11d7c10.h
// GetNode, unk30, unk44, unkA8: GUESS(low); as in the merged BSPathingSolution_11d7c10.h
// unk00: GUESS(low); the members before the nodes, which this function does not use
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2_mnipoint3copy.cpp:11
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_f_f2.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d414f0.cpp:65 resembles BSPathingSolution::GetNode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: GetNode and GetSize, repeated from the merged BSPathingSolution_11d7c10.h, which adapted them from the two files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// BSPathingSpline, SetKeys, ApproxLength: from skyrim_shared/pathfinding/BSPathingSpline_11b5420.h, labelled there
// SetSegment, aSpline, aSolution, aiIndex: GUESS(low); names chosen here, after setup, curve and index of the sibling
#pragma once

#include <cstddef>

#include "skyrim_shared/pathfinding/BSPathingLocation_11b81e0.h"
#include "skyrim_shared/pathfinding/BSPathingSpline_11b5420.h"

// A place on the path walked inside the loaded cells.
struct BSPathingNode
{
    BSPathingLocation location;  // 00
    void*             unk30;     // 30
    NiPoint3          tangent;   // 38
    unsigned int      unk44;     // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// Partial view of a path that was found. The merged unit of 0x11d7c10 has the members before the nodes, but calls this
// function by its address; the name here is the sourced one, so the class is declared again.
class BSPathingSolution
{
public:
    float ComputeDistanceBetweenParameters(float afStartParameter, float afGoalParameter) const;  // compared: 0x11d8460

    unsigned int GetSize() const { return currentPathingNodes.size; }

    // The node at a place in the path; the place is not checked against the size.
    const BSPathingNode& GetNode(unsigned int aiIndex) const { return static_cast<const BSPathingNode*>(currentPathingNodes.data)[aiIndex]; }

    unsigned char           unk00[0x90];          // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
    unsigned __int64        unkA8;                // A8
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// Lays the spline over the stretch of the path that leads from one node to the next.
inline void SetSegment(BSPathingSpline& aSpline, const BSPathingSolution& aSolution, unsigned int aiIndex)
{
    const BSPathingNode& start = aSolution.GetNode(aiIndex);
    const BSPathingNode& end = aSolution.GetNode(aiIndex + 1);
    aSpline.SetKeys(start.location.location, start.tangent, end.location.location, end.tangent);
}
