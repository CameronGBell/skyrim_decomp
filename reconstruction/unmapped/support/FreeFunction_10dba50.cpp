// Source exposure: mixed (CrashLogger PDB names; merged skyrim_shared/world/LoadedAreaBound_4014b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; LifoAllocator10dba50::FastAlloc and FastFree follow merged skyrim_shared/world/LoadedAreaBound_4014b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10dba50 Function10dba50
// CI hash: 0x10dba50 ?Function10dba50@@YAXPEAUWorldContext10dba50@@PEA_KPEBUTransform10dba50@@PEBUBatchDesc10dba50@@EPEAUOutputJob10dba50@@@Z
// Adapted bodies: LifoAllocator10dba50::FastAlloc, LifoAllocator10dba50::FastFree (from merged skyrim_shared/world/LoadedAreaBound_4014b0.h).
// lifo, jobs, rowCount, jobCount, totalItems, batchSize, job, cfg, entriesPerRow, table, i, lifoFree: GUESS(low)
#include "FreeFunction_10dba50.h"

// Builds and enqueues a batch job using a LIFO scratch buffer, creates its row table, and optionally fills a_outJob.
void Function10dba50(
    WorldContext10dba50*    a_context,
    std::uint64_t*          a_entries,
    const Transform10dba50* a_transform,
    const BatchDesc10dba50* a_desc,
    std::uint8_t            a_flag,
    OutputJob10dba50*       a_outJob)
{
    auto* const lifo = static_cast<LifoAllocator10dba50*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    auto* const jobs = static_cast<BatchJob10dba50*>(lifo->FastAlloc(0x100));

    std::int32_t rowCount = 0;
    std::int32_t jobCount = 0;
    const std::int32_t totalItems = a_desc->countA + a_desc->countB;
    if (totalItems != 0) {
        const std::int32_t batchSize = a_context->config->unk16C;
        BatchJob10dba50* const job = new (jobs) BatchJob10dba50(
            a_entries + a_desc->startIndex,
            static_cast<std::uint16_t>(totalItems),
            static_cast<std::uint16_t>(batchSize),
            a_transform->vec60,
            a_flag);
        job->startSlot = 0;
        jobCount = 1;
        rowCount = (totalItems - 1) / batchSize + 1;
    }

    WorldConfig10dba50* const cfg = a_context->config;
    std::int32_t              entriesPerRow = cfg->unk170;
    if (cfg->unk16C > entriesPerRow) {
        entriesPerRow = cfg->unk16C;
    }
    RowTable10dba50* const    table = CreateRowTable10dba50(rowCount, entriesPerRow);
    table->unk10 = nullptr;
    table->unk18 = 0;

    for (std::int32_t i = 0; i < jobCount; ++i) {
        BatchJob10dba50& job = jobs[i];
        job.table = table;
        job.owner = a_desc->owner;
        job.ownerTag = a_desc->owner->tag2C;
        job.sharedData = a_context->config->unkC0;
        if (job.jobSubType == 0x13) {
            job.field60 = static_cast<std::int64_t>(static_cast<std::int32_t>(job.field60)) << 4;
        }
        a_context->jobQueue->EnqueueJob(&job, 1);
    }

    // NOTE: the target runs placement new on a_outJob and then unconditionally writes a_outJob->owner afterward.
    new (a_outJob) OutputJob10dba50(jobs[0]);
    a_outJob->owner = jobs[0].owner;

    auto* const lifoFree = static_cast<LifoAllocator10dba50*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    lifoFree->FastFree(jobs, 0x100);
}
