// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NavMeshObstacleManager::sub_1404664D0: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshObstacleManager, NavMeshObstacleContext, saved, g_navMeshObstacleContext_tls_0x768, NavMeshObstacleGate, enter, leave, g_navMeshObstacleGate, NavMeshObstacleWriteScope, gate, NavMeshObstacleWorker, current, suspend, resume, NavMeshObstacleLock, owner, depth, NavMeshObstacleAcquire, release, unknown00, submitted, unknown1EC, completed, unknown204, counterLock, unknown210, mode, interval, NavMeshObstacleCompleted, NavMeshObstacleSubmitted, NavMeshObstacleBackoff, retries, pause, GetCurrentThreadId, Sleep, ~NavMeshObstacleContext, ~NavMeshObstacleWriteScope, readCounter, stage_4cbce0, stage_4cd090, stage_4cbc60, stage_4cd150, stage_4cb8f0, stage_4cb000, stage_4cade0, stage_4cb4e0, stage_4cb660, stage_4cd200, stage_4cd4f0, stage_4cda60: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern __declspec(thread) unsigned g_navMeshObstacleContext_tls_0x768;

struct NavMeshObstacleContext
{
    unsigned saved;

    NavMeshObstacleContext() : saved(g_navMeshObstacleContext_tls_0x768)
    {
        g_navMeshObstacleContext_tls_0x768 = 79;
    }

    ~NavMeshObstacleContext()
    {
        g_navMeshObstacleContext_tls_0x768 = saved;
    }
};

struct NavMeshObstacleGate
{
    void enter();
    void leave();
};

extern NavMeshObstacleGate g_navMeshObstacleGate;

struct NavMeshObstacleWorker
{
    static NavMeshObstacleWorker* current();
    void suspend();
    void resume();
};

struct NavMeshObstacleLock;
class NavMeshObstacleManager;
extern "C" void NavMeshObstacleAcquire(NavMeshObstacleLock*, unsigned);
extern "C" unsigned NavMeshObstacleCompleted(NavMeshObstacleManager*);
extern "C" unsigned NavMeshObstacleSubmitted(NavMeshObstacleManager*);

struct NavMeshObstacleLock
{
    unsigned long owner;
    long depth;

    void release()
    {
// Finish protected reads before checking ownership.
        _mm_lfence();
        if (owner != GetCurrentThreadId())
            return;
        if (depth == 1) {
            owner = 0;
// Publish the cleared owner before releasing the lock.
            _mm_mfence();
// Release the last acquisition atomically.
            _InterlockedCompareExchange(&depth, 0, 1);
        } else {
// Drop one recursive acquisition atomically.
            _InterlockedDecrement(&depth);
        }
    }
};

class NavMeshObstacleManager
{
public:
    void sub_1404664D0();

private:
    std::uint8_t unknown00[0x1E8];
    unsigned submitted;
    std::uint8_t unknown1EC[0x14];
    unsigned completed;
    unsigned unknown204;
    NavMeshObstacleLock counterLock;
    std::uint8_t unknown210[0x30];
    unsigned mode;
    float interval;

    void stage_4cbce0();
    void stage_4cd090();
    void stage_4cbc60();
    void stage_4cd150();
    void stage_4cb8f0();
    void stage_4cb000();
    void stage_4cade0();
    void stage_4cb4e0();
    void stage_4cb660();
    void stage_4cd200();
    void stage_4cd4f0();
    void stage_4cda60();

    unsigned readCounter(const unsigned& counter)
    {
        NavMeshObstacleAcquire(&counterLock, 0);
        unsigned value = counter;
        counterLock.release();
        return value;
    }
};

struct NavMeshObstacleWriteScope
{
    NavMeshObstacleGate* gate;

    explicit NavMeshObstacleWriteScope(NavMeshObstacleGate& target) : gate(&target)
    {
        gate->enter();
    }

    ~NavMeshObstacleWriteScope()
    {
        gate->leave();
    }
};

struct NavMeshObstacleBackoff
{
    unsigned retries;

    void pause()
    {
        if (retries < 10000) {
            ++retries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
};
