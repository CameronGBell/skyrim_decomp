// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112c2d0 hkpMoppSplitter::BuildNode
// CI hash: 0x112c2d0 ?BuildNode@hkpMoppSplitter@@QEAAHPEAUSplitNode@@PEAX1@Z
// Adapted bodies: none
#include "hkpMoppSplitter_112c2d0.h"

// Builds both halves of a node; the result is the size of their code.
std::int32_t hkpMoppSplitter::BuildNode(SplitNode* a_node, void* a_unk2, void* a_unk3)
{
    Prepare(a_node, a_unk2, a_unk3);
    numNodes++;
    const std::int32_t start = stream->used;
    BuildLeft(a_node, a_unk2, a_unk3);
    BuildRight(a_node, a_unk3);
    a_node->position = stream->used;
    const std::int32_t size = stream->used - start;
    a_node->isBuilt = true;
    return size;
}
