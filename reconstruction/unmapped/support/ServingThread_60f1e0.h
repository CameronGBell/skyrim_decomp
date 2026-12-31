// Source exposure: mixed (the pinned image listing and project declarations from the public Fallout 4 sibling, CrashLogger and community headers).
// The powerof3 community index also identifies slot 1. The override uses the declaration in bscore/BSThread_ce3fe0.h.
// Code origin: reconstructed from the pinned image with the declarations and job loops from bssystem/ServingThread_60ecb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cb0000_d_f4.cpp:6
// JobListManager, ServingThread, BSJobs, JobList, Submit, IsSubmitted, hDoneEvent, pCallback, JobListCallback, pFunction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSThread, BSEventFlag, WaitForSingleObjectEx, bShutDown, bProcessing, bRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// newWork, workDone: CRASHLOGGER_PDB(59818@2026.10.24)
// Reset, g_jobLists3220a78, singletonBase, hEvent, unk00, unk08, unk68, state: GUESS(low) STANDIN
// a_argument, a_parent, a_wait, a_handle, a_milliseconds, a_alertable: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSThread::ThreadProc: from bscore/BSThread_ce3fe0.h, labelled there
// RegisterThreadHeap, g_heapName, RunOtherWork, ResetEvent, SetEvent, kInfinite: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bscore/BSTArrayRange_60ecb0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);

namespace BSJobs
{
// Called when a list has run.
struct JobListCallback
{
    void (*pFunction)(void* a_argument);  // 00
};

class JobList
{
public:
    void Submit(JobList* a_parent, bool a_wait);  // callee at 0xebb1b0
    bool IsSubmitted() const;                     // callee at 0xebb280
    void Reset();                                 // callee at 0xebb1d0

    void*            unk00;       // 00
    void*            hDoneEvent;  // 08
    JobListCallback* pCallback;   // 10
};
}  // namespace BSJobs

extern BSTArrayRange<BSJobs::JobList*> g_jobLists3220a78;  // data at 0x3220a78

struct BSEventFlag
{
    void* hEvent;  // 00
};

namespace JobListManager
{
// The thread that runs the registered job lists.
class ServingThread : public BSThread
{
public:
    std::uint32_t ThreadProc() override;  // 01

private:
    std::uint8_t  singletonBase;  // 50
    BSEventFlag   newWork;        // 58
    BSEventFlag   workDone;       // 60
    std::uint32_t unk68;          // 68
    std::uint32_t state;          // 6C
    // volatile: another thread sets it to end the loop
    volatile bool bShutDown;  // 70
    // volatile: other threads poll it
    volatile bool bProcessing;  // 71
    // volatile: other threads poll it
    volatile bool bRunning;  // 72
};
static_assert(sizeof(ServingThread) == 0x78, "ServingThread size");
}  // namespace JobListManager

extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* handle);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* handle);

extern const char g_heapName[];
void RegisterThreadHeap(MemoryManager* manager, const char* name);
void RunOtherWork();
