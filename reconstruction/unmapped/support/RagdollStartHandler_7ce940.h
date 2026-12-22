// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RagdollStartHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollStartHandler, RagdollStartTag_tls_0x768, RagdollStartScope, saved, RagdollStartLock, owner, depth, RagdollStartGuard, lock, RagdollStartEvent, weight, enabled, visit, RagdollStartGraph, references, prefix, capacity, entries, count, gap, storage, RagdollStartRef, graph, RagdollStartProvider, reserved, acquire, RagdollStartController, set, RagdollStartActor, provider, flags, controller, RagdollStartQueue, enqueue, RagdollStartTasks, RagdollStartDeferred, GetCurrentThreadId, RagdollStartAcquireLock: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern __declspec(thread) unsigned RagdollStartTag_tls_0x768;

struct RagdollStartScope
{
    unsigned saved;

    explicit RagdollStartScope(unsigned tag) : saved(RagdollStartTag_tls_0x768)
    {
        RagdollStartTag_tls_0x768 = tag;
    }

    ~RagdollStartScope()
    {
        RagdollStartTag_tls_0x768 = saved;
    }
};

struct RagdollStartLock
{
    unsigned long owner;
    long depth;
};

struct RagdollStartGuard;
// The lock acquisition has no separate unwind range for restoring the thread tag.
extern "C" void RagdollStartAcquireLock(RagdollStartGuard*, RagdollStartLock*);

struct RagdollStartGuard
{
    RagdollStartLock* lock;

    explicit RagdollStartGuard(RagdollStartLock* target)
    {
        RagdollStartAcquireLock(this, target);
    }

    ~RagdollStartGuard()
    {
        auto* held = lock;
        if (!held) {
            return;
        }
// Observe ownership after acquiring the lock.
        _mm_lfence();
        if (held->owner != GetCurrentThreadId()) {
            return;
        }

        if (held->depth == 1) {
            held->owner = 0;
// Publish the cleared owner before releasing the lock.
            _mm_mfence();
// Release the last level if still held.
            _InterlockedCompareExchange(&held->depth, 0, 1);
        } else {
// Drop one recursive acquisition.
            _InterlockedDecrement(&held->depth);
        }
    }
};

struct RagdollStartEvent
{
    float weight;
    bool enabled;
    int visit(void**);
};

struct RagdollStartGraph
{
    virtual ~RagdollStartGraph();
    long references;
    unsigned char prefix[0x34];
    int capacity;
    union {
        void** entries;
        void* storage[1];
    };
    unsigned count;
    unsigned char gap[0x4c];
    RagdollStartLock lock;
};

struct RagdollStartRef
{
    RagdollStartGraph* graph;

    ~RagdollStartRef()
    {
        auto* acquired = graph;
// Release the acquired graph reference.
        if (acquired && _InterlockedExchangeAdd(&acquired->references, -1) == 1) {
            delete acquired;
        }
    }
};

struct RagdollStartProvider
{
    void (*reserved[2])();
    bool (*acquire)(RagdollStartProvider**, RagdollStartRef*);
};

struct RagdollStartController
{
    void set(bool);
};

struct RagdollStartActor
{
    unsigned char prefix[0x38];
    RagdollStartProvider* provider;
    unsigned char gap[0x1c4];
    unsigned flags;
    RagdollStartController* controller();
};

struct RagdollStartQueue
{
    void enqueue(RagdollStartActor*, bool);
};

extern RagdollStartQueue* RagdollStartTasks;
bool RagdollStartDeferred();

class RagdollStartHandler
{
public:
    bool Handle(RagdollStartActor*, const void*);
};
