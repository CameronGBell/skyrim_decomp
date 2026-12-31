// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkJobThreadPool: EXE_RTTI
// hkCpuJobThreadPool: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, Acquire, Release, handle, WorkerThreadData, thread, isKilled, semaphore, unk28, unk08, Functionaa2ab0, WaitForCompletion, workerThreads, workerIsFinished, numThreads: GUESS(low); offsets and sizes are from the listing
// hkThread, hkSemaphore: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkJobThreadPool (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkThread
{
public:
    ~hkThread();  // callee at 0xab3670

    std::uint8_t unk00[0x18];  // 00
};

class hkSemaphore
{
public:
    ~hkSemaphore();  // callee at 0xc03c00

    void Acquire();                         // callee at 0xc03c10
    void Release(std::int32_t a_count = 1);  // callee at 0xc03c30

    void* handle;  // 00
};

struct WorkerThreadData
{
    hkThread     thread;       // 00
    bool         isKilled;     // 18
    hkSemaphore  semaphore;    // 20
    std::uint8_t unk28[0x18];  // 28
};

class hkJobThreadPool : public hkBaseObject
{
public:
    virtual ~hkJobThreadPool() {}

    std::uint8_t unk08[0x10];  // 08
};

void Functionaa2ab0(std::int32_t a_unk1);  // callee at 0xaa2ab0

class hkCpuJobThreadPool : public hkJobThreadPool
{
public:
    virtual ~hkCpuJobThreadPool();

    void WaitForCompletion();  // callee at 0x10e4f40

    WorkerThreadData workerThreads[12];  // 018
    hkSemaphore      workerIsFinished;   // 318
    std::int32_t     numThreads;         // 320
};
