// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; merged shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::AllocatePassIndexNode, a_passIndex, a_pool, context, guard, node: GUESS(low)
// 0x15612a0 BSBatchRenderer::AllocatePassIndexNode
// CI hash: 0x15612a0 ?AllocatePassIndexNode@BSBatchRenderer@@SAPEAUPassIndexNode@@IPEAUPassIndexNodePool@@@Z
#include "BSBatchRenderer_15612a0.h"

// Returns a node for the pass index: a spare one from the pool when there is one, else a new one.
PassIndexNode* BSBatchRenderer::AllocatePassIndexNode(std::uint32_t a_passIndex, PassIndexNodePool* a_pool)
{
    AutoMemContext context(kRenderPassContext);
    PassIndexNodePoolGuard guard(a_pool->poolLock);

    PassIndexNode* node;
    if (a_pool && a_pool->freeHead) {
        node = a_pool->freeHead;
        // Index zero leaves the recycled node's previous index in place.
        if (a_passIndex) {
            node->passIndex = a_passIndex;
        }
        a_pool->freeHead = a_pool->freeHead->next;
        node->next = nullptr;
    } else {
        node = new PassIndexNode(a_passIndex);
    }
    return node;
}
