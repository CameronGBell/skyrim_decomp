// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, run-time type information via hkSemaphore_10e4ee0.h, CommonLibSSE-NG declarations, CrashLogger and Fallout 4 PDB names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// hkCpuJobThreadPool_10e5130: EXE_RTTI STANDIN; hkSemaphore_10e4ee0.h identifies the class but leaves out the thread and startup parameters
// AddThread, workerThreads, numThreads: GUESS(low); named as in hkSemaphore_10e4ee0.h, whose SetNumThreads calls this function
// PoolData_10e5130, Worker_10e5130, WorkerEntry_10e52b0, shared, thread, index, processor, flags, stackSize, threadName, worker, info, a_worker: GUESS(low)
// unk00, unk14, unk22, unk30, unk38: GUESS(low)
#pragma once

#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkThread_ab3680.h"
#include "bshavok/HkpObj_ab37d0.h"

std::uint32_t __stdcall WorkerEntry_10e52b0(void* a_worker);  // thread entry at 0x10e52b0

struct PoolData_10e5130
{
    std::uint8_t unk00[0x10];
    std::int32_t numThreads;
    std::uint8_t unk14[0xC];
    const char*  threadName;
    std::int32_t stackSize;
};

struct Worker_10e5130
{
    PoolData_10e5130* shared;
    hkThread_ab3680   thread;
    std::int32_t      index;
    std::int32_t      processor;
    std::uint16_t     flags;
    std::uint8_t      unk22[0xE];
    void*             unk30;
    void*             unk38;
};
static_assert(sizeof(Worker_10e5130) == 0x40, "worker size");

// The worker storage ends where the common pool state begins.
struct hkCpuJobThreadPool_10e5130 : hkReferencedObject
{
    void AddThread();

    Worker_10e5130   workerThreads[12];
    PoolData_10e5130 shared;
};
static_assert(offsetof(hkCpuJobThreadPool_10e5130, shared) == 0x310, "pool state offset");
