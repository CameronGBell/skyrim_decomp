// Source exposure: mixed (the pinned image listing and shared headers with CommonLibSSE-NG, CrashLogger, sibling and symbol declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb59f30 Objb59f30::Functionb59f30
// Adapted bodies: none.
// CI hash: 0xb59f30 ?Functionb59f30@Objb59f30@@QEAAXPEAUEntryb59f30@@HPEAVObjbf96b0@@PEAUPoolb59f30@@PEAVhkSemaphore@@H@Z
#include "Objb59f30.h"
#include <cstring>

// Submit batches to the job queue and wait for the workers to finish.
void Objb59f30::Functionb59f30(Entryb59f30* entries, int count, Objbf96b0* queue, Poolb59f30* pool,
                              hkSemaphore* done, int batch)
{
    int* pending = static_cast<int*>(GetMemoryRouter().heap->BlockAlloc(16));
    Jobb59f30 job;
    job.subtype = 4;
    job.kind = 2;
    job.size = sizeof(job);
    job.index = -1;
    job.context = context;
    job.callback = nullptr;
    job.pending = pending;
    job.batch = 64;
    job.done = done;
    job.fallback = fallback;
    // NOTE: original appears to expect a positive count. With no entries this still
    // counts one pending job and waits on the semaphore without submitting any work.
    *pending = (count - 1) / job.batch + 1;
    job.entries = entries;
    job.count = count;
    job.unk50 = nullptr;
    job.first = nullptr;
    job.second = nullptr;
    if (filter && filter->Enabled()) {
        job.fallback = nullptr;
        job.first = filter->first;
        job.second = filter->second;
    }
    job.mode = 1;

    // The dispatch stride must be positive. The worker batch size is separately fixed at 64.
    while (job.count > 0) {
        Jobb59f30 next;
        std::memcpy(&next, &job, sizeof(next));
        next.count = job.count < batch ? job.count : batch;
        job.count -= batch;
        // NOTE: original advances a full stride even for a short final batch. This assumes
        // storage through the next batch boundary. The caller's capacity is unknown here.
        job.entries += batch;
        Submitb59f30(queue, next, 1);
    }
    pool->Start(queue, 21);
    Runb59f30(queue);
    pool->Finish();
    done->acquire();
    GetMemoryRouter().heap->BlockFree(pending, 16);
}
