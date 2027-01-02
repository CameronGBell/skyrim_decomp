// Source exposure: mixed (the pinned image listing; merged shared headers, which carry community declarations, CrashLogger names and a sibling source).
// Code origin: original reconstruction from the pinned image listing; the pool branch has the form of PassNodePool::Recycle in the merged bsshader/BSBatchRenderer_155fd40.cpp.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleasePassNode, a_node, a_pool, context, guard: GUESS(low); the class that owns the function is not known
// 0x15613c0 ReleasePassNode
#include "BSBatchRenderer_15613c0.h"

// Puts a list node at the front of a pool; without a pool the node is deleted.
void ReleasePassNode(SimpleList2166e0* a_node, PassListPool* a_pool)
{
    AutoMemContext context(BSBatchRenderer::kRenderPassContext);
    if (!a_pool) {
        delete a_node;
    } else {
        PassIndexNodePoolGuard guard(a_pool->lock);
        a_node->next = a_pool->head;
        a_pool->head = a_node;
    }
}
