// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac13e0 ChainMapper_ac13e0::MapChain
// CI hash: 0xac13e0 ?MapChain@ChainMapper_ac13e0@@QEAAXPEAUChainNode_ac13e0@@PEAXPEAUPointerMap_ac13e0@@@Z
#include "ChainMapper_ac13e0.h"

// Walks a chain of nodes until reaching a mapped ancestor and propagates its map value to all visited entries.
void ChainMapper_ac13e0::MapChain(ChainNode_ac13e0* a_node, void* a_ctx, PointerMap_ac13e0* a_map)
{
    InplacePtrArray_ac13e0 visited;
    visited.PushBack(LookupNode_abe3c0(a_ctx, a_node->unk00));

    do {
        a_node = a_node->unk20;
        if (!a_node) {
            break;
        }
        void* item = LookupNode_abe3c0(a_ctx, a_node);
        if (item) {
            std::int32_t idx = FindInMap_aa6700(a_map, item);
            if (idx <= a_map->unk0c) {
                std::int32_t mapped = a_map->entries[idx].value;
                for (std::int32_t i = 0; i < visited.size; ++i) {
                    InsertIntoMap_aa6a60(a_map, &g_arrayAlloc_ac13e0, visited.data[i], mapped);
                }
                break;
            }
            visited.PushBack(item);
        }
        a_node = NextChainNode_ac2210(this, a_node);
    } while (a_node);
}
