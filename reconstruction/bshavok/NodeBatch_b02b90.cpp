// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb02b90 NodeBatch_b02b90::CollectAndProcess
// CI hash: 0xb02b90 ?CollectAndProcess@NodeBatch_b02b90@@QEAAHPEAUGraph_b02b90@@PEAX@Z
#include "NodeBatch_b02b90.h"

// Collects resolved slots for all enabled nodes into a LIFO buffer and processes the batch.
std::int32_t NodeBatch_b02b90::CollectAndProcess(Graph_b02b90* a_graph, void* a_arg2)
{
    std::int32_t capacity = maxCount;
    auto* lifo = static_cast<LifoAllocator_b02b90*>(TlsGetValue(g_memoryRouterTls_b02b90));
    std::int32_t allocBytes = (capacity * static_cast<std::int32_t>(sizeof(void*)) + 0x7F) & ~0x7F;
    auto** scratch = static_cast<void**>(lifo->FastBlockAlloc(allocBytes));

    std::int32_t count = nodeCount;
    std::int32_t outCount = 0;
    for (std::int32_t i = 0; i < count; ++i) {
        if (flags[i].enabled != 0) {
            SubNode_b02b90* sub = nodes[i]->sub30;
            if (sub->type42 == 2) {
                sub = a_graph->ResolveNode(sub);
            }
            std::int32_t slotIdx = static_cast<std::int32_t>(
                PtrMapGet_b02b90(a_graph->nodeMap, reinterpret_cast<std::intptr_t>(sub), 0));
            Slot_b02b90* table = a_graph->slotTable->data;
            Slot_b02b90* slot = &table[slotIdx];
            if (slot->redirectFlag89 != 0) {
                slot = &table[slot->redirectIdx68];
            }
            scratch[outCount++] = slot;
        }
    }

    std::int32_t result = ProcessBatch_b02b90(scratch, outCount, a_arg2);
    auto* lifoFree = static_cast<LifoAllocator_b02b90*>(TlsGetValue(g_memoryRouterTls_b02b90));
    lifoFree->FastBlockFree(scratch, allocBytes);
    return result;
}
