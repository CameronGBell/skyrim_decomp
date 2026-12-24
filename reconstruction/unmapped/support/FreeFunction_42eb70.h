// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryDB42eb70: GUESS(low)
// Function42eb70: GUESS(low); the same code as LipSynchAnimDB::ProcessStatus at 0x246c20, for a resource database that is not identified
// ResourceEntry42eb70, EntryList42eb70, ReleaseQueue42eb70: GUESS(low)
// CASCtrl, LoadEntry_42e7c0: SYMBOLS(tesv-2013-map); BSResource::EntryDBBase members with this role and these parameters
// LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); the name of the twin at 0x246c20, not of this function
// kRefCountMask, kUpdating, kStateMask, kQueued, kReloading, kLoaded, kReleasing, kFailed, kCancelled, kLocked: GUESS(low); the values are in the code, the names say what it does in each state
// ctrl, args, next, lock, head, tail, lists, flushIndex, releaseQueue, argsPool, Push, Push_42ee60, unk*: GUESS(low)
#pragma once

#include "FreeFunction_42c8e0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One resource of the database. The control word holds a reference count and a state.
struct ResourceEntry42eb70
{
    enum : std::uint32_t
    {
        kRefCountMask = 0x07FFFFFF,
        kUpdating     = 0x08000000,  // guess: the entry is being changed and its next step is still owed
        kStateMask    = 0x70000000,
        kQueued       = 0x10000000,
        kReloading    = 0x20000000,  // guess: loaded in the same way as a queued entry
        kLoaded       = 0x30000000,
        kReleasing    = 0x40000000,
        kFailed       = 0x50000000,
        kCancelled    = 0x70000000,
        kLocked       = 0x80000000
    };

    // Stores a_new when the control word still equals a_old; returns the value found there.
    std::uint32_t CASCtrl(std::uint32_t a_new, std::uint32_t a_old)
    {
        // atomic compare-exchange: other threads change the reference count
        return _InterlockedCompareExchange(&ctrl, a_new, a_old);
    }

    void*                   unk00;          // 00
    std::uint32_t           unk08;          // 08
    // volatile: operand of _InterlockedCompareExchange, raced by other threads
    volatile long           ctrl;           // 0C
    Entry42c8e0*            args;           // 10, the pooled load request
    ResourceEntry42eb70*    next;           // 18
};
static_assert(offsetof(ResourceEntry42eb70, ctrl) == 0x0C, "ResourceEntry42eb70::ctrl offset");
static_assert(offsetof(ResourceEntry42eb70, args) == 0x10, "ResourceEntry42eb70::args offset");

struct EntryList42eb70
{
    std::uint32_t           lock;           // 00
    std::uint32_t           unk04;          // 04
    ResourceEntry42eb70*    head;           // 08
    ResourceEntry42eb70**   tail;           // 10
};

// Two lists used in turn: one is filled while the other is flushed.
struct ReleaseQueue42eb70
{
    void Push_42ee60(ResourceEntry42eb70* a_entry, std::uint32_t a_which);  // callee at 0x42ee60, declared only

    void Push(ResourceEntry42eb70* a_entry)
    {
        Push_42ee60(a_entry, flushIndex + 1);
    }

    EntryList42eb70         lists[2];       // 00
    std::uint32_t           flushIndex;     // 30
    std::uint32_t           unk34;          // 34
};
static_assert(offsetof(ReleaseQueue42eb70, flushIndex) == 0x30, "ReleaseQueue42eb70::flushIndex offset");

struct EntryDB42eb70
{
    // callee at 0x42e7c0, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_42e7c0(ResourceEntry42eb70* a_entry, const char* a_name, const Entry42c8e0& a_args, std::uint32_t a_state);

    std::uint64_t           unk000[37];     // 000
    ReleaseQueue42eb70      releaseQueue;   // 128
    std::uint64_t           unk160;         // 160
    Pool42c8e0              argsPool;       // 168
};
static_assert(offsetof(EntryDB42eb70, releaseQueue) == 0x128, "EntryDB42eb70::releaseQueue offset");
static_assert(offsetof(EntryDB42eb70, argsPool) == 0x168, "EntryDB42eb70::argsPool offset");

void Function42eb70(EntryDB42eb70* a_db, ResourceEntry42eb70* a_entry);  // compared: 0x42eb70
