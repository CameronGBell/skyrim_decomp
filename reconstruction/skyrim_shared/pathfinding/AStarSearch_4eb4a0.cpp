// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; 2013 linker map names and community headers through the included header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:500
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_o2.cpp:111
// 0x4eb4a0 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::GetPathToNode
// Adapted bodies: GetPathToNode, and AllocateSufficient and Reverse in the header, from the cited sibling sources (CC0-1.0)
#include "AStarSearch_4eb4a0.h"

// Walks from the node back to the start, then turns both lists around.
template <class T, class Link, int N>
template <class Allocator>
void AStarSearch<T, Link, N>::GetPathToNode(const Node* a_finalNode, BSTArray<T, Allocator>& a_path, BSTArray<Link, Allocator>& a_links)
{
    if (!a_finalNode) {
        return;
    }

    a_path.Clear();
    a_links.Clear();
    AllocateSufficient(a_path, kUsualSteps);
    AllocateSufficient(a_links, kUsualSteps);
    while (a_finalNode->pParentAStarNode) {
        a_path.Add(a_finalNode->NodeData);
        a_links.Add(a_finalNode->ParentLink);
        a_finalNode = a_finalNode->pParentAStarNode;
    }
    a_path.Add(a_finalNode->NodeData);
    Reverse(a_path);
    Reverse(a_links);
}

template void AStarSearch<BSFastNavmeshTriLocation, void*, 3>::GetPathToNode<BSTArrayHeapAllocator>(
    const Node* a_finalNode, BSTArray<BSFastNavmeshTriLocation, BSTArrayHeapAllocator>& a_path, BSTArray<void*, BSTArrayHeapAllocator>& a_links);
