// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; merged shared headers).
// Code origin: original reconstruction from the pinned image listing; the lock handle and pool guard have the form of bsshader/BSBatchRenderer_15612a0.h, the table lookup that of bsshader/BSBatchRenderer_155fc90.cpp; the list, allocation context and spin lock come from the merged bscore headers.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer::GetNextActivePassIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// PassNodePool::Recycle, pool, context, guard, node: GUESS(low)
// 0x155fd40 BSBatchRenderer::GetNextActivePassIndex
// CI hash: 0x155fd40 ?GetNextActivePassIndex@BSBatchRenderer@@QEAA_NAEAI0AEAPEAV?$BSSimpleList@I@@@Z
#include "BSBatchRenderer_155fd40.h"

// Puts a removed list node back at the front of the shared pool.
inline void PassNodePool::Recycle(PassIndexList* a_node, void* a_pool)
{
    PassNodePool* pool = static_cast<PassNodePool*>(a_pool);
    AutoMemContext context(kRenderMemoryContext);
    PassNodePoolGuard guard(pool->lock);
    a_node->m_pkNext = pool->head;
    pool->head = a_node;
}

// Moves to the next active technique in the current range and finds its first occupied slot.
bool BSBatchRenderer::GetNextActivePassIndex(
    std::uint32_t& a_key,
    std::uint32_t& a_slot,
    PassIndexList*& a_position)
{
    PassIndexList* node = a_position;
    if (!node || node->IsEmpty()) {
        return false;
    }
    a_key = node->m_item;
    while (a_key < currentFirstPass) {
        node = node->m_pkNext;
        if (!node) {
            return false;
        }
        a_key = node->m_item;
    }
    if (a_key > currentLastPass) {
        return false;
    }
    if (autoClearPasses) {
        activePassIndexList.RemoveHead(&PassNodePool::Recycle, &g_passNodePool);
    } else {
        a_position = a_position->m_pkNext;
    }
    return GetNextPassSlotInGroup(renderPassMap.Find(a_key), &a_slot);
}
