// Source exposure: mixed (the pinned image listing; sibling symbol map (tesv-2013-map); community declarations; CrashLogger names and layouts; merged shared headers).
// Code origin: original reconstruction from the pinned image listing; the lock handle and pool guard have the form of bsshader/BSBatchRenderer_155fd40.h, the table iteration that of bsscript/SkyrimVM_9eae70.h; the list, allocation context and spin lock come from the merged bscore headers.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer::ClearAllRenderPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// PassNodePool::Recycle, pool, context, first, last, it, index: GUESS(low)
// 0x155ec70 BSBatchRenderer::ClearAllRenderPasses
// CI hash: 0x155ec70 ?ClearAllRenderPasses@BSBatchRenderer@@QEAAXXZ
#include "BSBatchRenderer_155ec70.h"

// Hands a removed list node to the pool, or deletes it when there is no pool.
inline void PassNodePool::Recycle(PassIndexList* a_node, void* a_pool)
{
    AutoMemContext context(kRenderMemoryContext);
    PassNodePool* const pool = static_cast<PassNodePool*>(a_pool);
    if (pool) {
        pool->Free(a_node);
    } else {
        delete a_node;
    }
}

// Empties every mapped pass group and returns the active index nodes to the pool.
void BSBatchRenderer::ClearAllRenderPasses()
{
    AutoMemContext context(PassNodePool::kRenderMemoryContext);

    std::uint32_t index = 0;
    if (const PassIndexTable::Entry* const first = renderPassMap.entries) {
        const PassIndexTable::Entry* const last = first + renderPassMap.capacity;
        for (PassIndexTable::ConstIterator it(first, last); !it.AtEnd(); ++it) {
            it.ReadIndex(index);
            renderPass[index].Clear();
        }
    }

    activePassIndexList.RemoveAll(&PassNodePool::Recycle, &g_passNodePool);
}
