// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStoryTeller, BGSStoryTeller::BeginShutDownQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryTellerQuest, BGSStoryTellerList, BGSStoryTellerContext, ~BGSStoryTellerContext, BGSStoryTellerLock, BGSStoryTellerGuard, ~BGSStoryTellerGuard, BGSStoryTellerMove, BGSStoryTellerNotify, BGSStoryTellerPrepare, g_storyTellerLock, g_storyTellerManager, g_storyTellerContext_tls_0x768, owner, depth, lock, BGSStoryTellerAcquire, saved, entries, unknown, count, find, remove, waiting, running, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

struct BGSStoryTellerQuest;

extern __declspec(thread) unsigned g_storyTellerContext_tls_0x768;

struct BGSStoryTellerContext
{
    unsigned saved;

    explicit BGSStoryTellerContext(unsigned value) : saved(g_storyTellerContext_tls_0x768)
    {
        g_storyTellerContext_tls_0x768 = value;
    }

    ~BGSStoryTellerContext()
    {
        g_storyTellerContext_tls_0x768 = saved;
    }
};

struct BGSStoryTellerLock
{
    unsigned owner;
// Shared recursion depth changes through interlocked operations.
    long depth;
};

// C linkage is inferred. The first protected operation follows lock acquisition.
extern "C" void BGSStoryTellerAcquire(BGSStoryTellerLock*, unsigned);

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct BGSStoryTellerGuard
{
    BGSStoryTellerLock* lock;

    explicit BGSStoryTellerGuard(BGSStoryTellerLock& target) : lock(&target)
    {
        BGSStoryTellerAcquire(lock, 0);
    }

    ~BGSStoryTellerGuard()
    {
// Order reads before checking lock ownership.
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->depth == 1) {
                lock->owner = 0;
// Publish the cleared owner before unlocking.
                _mm_mfence();
// Release only the last recursion level.
                _InterlockedCompareExchange(&lock->depth, 0, 1);
            } else {
// Drop one nested acquisition atomically.
                _InterlockedDecrement(&lock->depth);
            }
        }
    }
};

struct BGSStoryTellerList
{
    BGSStoryTellerQuest** entries;
    unsigned char unknown[8];
    unsigned count;

    unsigned find(BGSStoryTellerQuest* quest) const
    {
        unsigned found = ~0u;
        const unsigned size = count;
        for (unsigned i = 0; i < size && found == ~0u; ++i) {
            BGSStoryTellerQuest** data = entries;
            if (data[i] == quest) {
                found = i;
            }
        }
        return found;
    }

    void remove(unsigned index, unsigned amount);
};

class BGSStoryTeller
{
public:
    void BeginShutDownQuest(BGSStoryTellerQuest* quest);
    void BGSStoryTellerPrepare(BGSStoryTellerQuest* quest);

    unsigned char unknown[0x40];
    BGSStoryTellerList waiting;
    BGSStoryTellerList running;
};

extern BGSStoryTellerLock g_storyTellerLock;
extern void* g_storyTellerManager;
extern void BGSStoryTellerMove(unsigned* count, BGSStoryTellerQuest** entries, unsigned destination,
                               unsigned source, unsigned amount, unsigned elementSize);
extern void BGSStoryTellerNotify(void*);
