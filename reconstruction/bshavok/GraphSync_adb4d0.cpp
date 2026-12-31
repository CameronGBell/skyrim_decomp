// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadb4d0 GraphSync_adb4d0::SyncNodes
// CI hash: 0xadb4d0 ?SyncNodes@GraphSync_adb4d0@@QEAAXXZ
#include "GraphSync_adb4d0.h"

// Builds a temporary LIFO-backed node map and remaps the target graph references.
void GraphSync_adb4d0::SyncNodes()
{
    if (remapTarget->count <= 0) {
        return;
    }

    LocalPointerMap_adb4d0 map(nodeList->count);
    for (std::int32_t i = 0; i < nodeList->count; ++i) {
        Node_adb4d0* const node = nodeList->entries[i].node;
        map.Insert(g_allocator_adb4d0, node, node->unk80);
    }

    remapTarget->Remap(&map);
}
