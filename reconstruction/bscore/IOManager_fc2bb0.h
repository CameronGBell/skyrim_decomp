// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// IOManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IOManager::sub_140D293F0: CRASHLOGGER_PDB(59818@2026.10.24)
// SetEvent, ReleaseSemaphore, IOThread, NotifyIOThread, wakeEvent, semaphore, stopRequested, threads, threadCount, unk00, unk08, unk61, unkA0, unkA4, IOManager::Functionfc7090, IOManager::Functionfc70d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

struct IOThread
{
    std::uint8_t unk00[0x50];  // 00
    void* wakeEvent;  // 50
    void* semaphore;  // 58
    bool stopRequested;  // 60
    std::uint8_t unk61[0x7];  // 61
};
static_assert(offsetof(IOThread, wakeEvent) == 0x50, "wakeEvent offset");
static_assert(offsetof(IOThread, semaphore) == 0x58, "semaphore offset");
static_assert(offsetof(IOThread, stopRequested) == 0x60, "stopRequested offset");

void NotifyIOThread(IOThread* a_thread);

class IOManager
{
public:
    virtual ~IOManager();  // 00
    void sub_140D293F0();  // compared: 0xfc2bb0
    void Functionfc7090();  // callee at 0xfc7090, declared only
    void Functionfc70d0();  // callee at 0xfc70d0, declared only

    std::uint8_t unk08[0x90];  // 08
    IOThread** threads;  // 98
    std::uint32_t unkA0;  // A0
    // volatile: the I/O threads change it while others wait for it to reach zero.
    volatile std::uint32_t unkA4;  // A4
    std::uint32_t threadCount;  // A8
};
static_assert(offsetof(IOManager, threads) == 0x98, "threads offset");
static_assert(offsetof(IOManager, threadCount) == 0xA8, "threadCount offset");
