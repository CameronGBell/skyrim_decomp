// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Semaphore::handle: CRASHLOGGER_PDB(59818@2026.10.24)
// Semaphore, Release, Acquire, Join, unk00, unk08, WorkerSlot, owner, thread, unk18, unk1C, isStopping, wake, unk30, hkMonitorThreadPool, StopLast, unk000, slots, unk310, done, numThreads: GUESS(low); offsets and sizes are from the listing
// WorkerThread: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Semaphore
{
    void Release(std::int32_t a_count);  // callee at 0xc03c30
    void Acquire();                      // callee at 0xc03c10
    void* handle;  // 00
};
struct WorkerThread
{
    void Join();  // callee at 0xab3720
    void* unk00;  // 00
    void* unk08;  // 08
};
struct WorkerSlot
{
    void*        owner;       // 00
    WorkerThread thread;      // 08
    std::int32_t unk18;       // 18
    std::int32_t unk1C;       // 1C
    bool         isStopping;  // 20
    Semaphore    wake;        // 28
    void*        unk30[2];    // 30
};
class hkMonitorThreadPool
{
public:
    void StopLast();
    std::uint8_t unk000[0x10];  // 000
    WorkerSlot   slots[12];     // 010
    void*        unk310;        // 310
    Semaphore    done;          // 318
    std::int32_t numThreads;    // 320
};
