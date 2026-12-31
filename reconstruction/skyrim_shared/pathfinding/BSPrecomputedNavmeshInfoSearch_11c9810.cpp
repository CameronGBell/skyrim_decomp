// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from the cited sibling source and corrected to the pinned image listing; inlined helpers are declared in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:150 (AStarSearch::AddStartNode)
// 0x11c9810 AStarSearch::AddStartNode
// CI hash: 0x11c9810 ?AddStartNode@AStarSearch@@QEAAPEAUAStarNode@@_KAEBQEBVBSNavmeshInfo@@M@Z
// Adapted bodies: AStarSearch::AddStartNode follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:150 (CC0-1.0); inlined helper bodies are declared in the header.
#include "BSPrecomputedNavmeshInfoSearch_11c9810.h"

// Queues a node that costs nothing to reach. The first one is kept as the start of the search.
AStarNode* AStarSearch::AddStartNode(std::uint64_t a_key, const BSNavmeshInfo* const& a_data, float a_heuristic)
{
    AStarNode* node = AddNode(a_key, a_data, 0.0f, a_heuristic);
    if (!startNode) {
        startNode = node;
    }
    return node;
}
