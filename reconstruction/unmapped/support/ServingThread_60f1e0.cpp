// Source exposure: mixed (the pinned image listing and project declarations from the public Fallout 4 sibling, CrashLogger and community headers).
// The powerof3 community index also identifies slot 1. The override uses the declaration in bscore/BSThread_ce3fe0.h.
// Code origin: reconstructed from the pinned image with the declarations and job loops from bssystem/ServingThread_60ecb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cb0000_d_f4.cpp:6
// 0x60f1e0 JobListManager::ServingThread::ThreadProc
// CI hash: 0x60f1e0 ?ThreadProc@ServingThread@JobListManager@@UEAAIXZ
// Adapted bodies: the job loops follow bssystem/ServingThread_60ecb0.cpp, which cites momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ServingThread_60f1e0.h"

// Waits for work, runs the requested pass and signals the waiting client.
std::uint32_t JobListManager::ServingThread::ThreadProc()
{
    constexpr unsigned long kInfinite = 0xFFFFFFFF;
    RegisterThreadHeap(&MemoryManager::Instance(), g_heapName);
    bRunning = true;
    while (!bShutDown) {
        WaitForSingleObjectEx(newWork.hEvent, kInfinite, 0);
        ResetEvent(workDone.hEvent);
        switch (state) {
        case 1:
            bProcessing = true;
            for (BSJobs::JobList* jobList : g_jobLists3220a78) {
                jobList->Submit(nullptr, false);
                WaitForSingleObjectEx(jobList->hDoneEvent, kInfinite, 0);
                if (jobList->pCallback) {
                    jobList->pCallback->pFunction(nullptr);
                }
            }
            bProcessing = false;

            for (BSJobs::JobList* jobList : g_jobLists3220a78) {
                if (jobList->IsSubmitted()) {
                    jobList->Reset();
                }
            }
            break;
        case 2:
            RunOtherWork();
            break;
        }
        SetEvent(workDone.hEvent);
    }
    bRunning = false;
    return 0;
}
