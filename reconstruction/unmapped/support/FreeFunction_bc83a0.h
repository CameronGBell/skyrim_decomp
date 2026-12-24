// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryDBbc83a0: GUESS(low)
// Functionbc83a0: GUESS(low); the same code as LipSynchAnimDB::ProcessStatus at 0x246c20, for a resource database that is not identified
// ResourceEntrybc83a0, EntryListbc83a0, ReleaseQueuebc83a0: GUESS(low)
// CASCtrl, LoadEntry_bc8220: SYMBOLS(tesv-2013-map); BSResource::EntryDBBase members with this role and these parameters
// LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); the name of the twin at 0x246c20, not of this function
// kRefCountMask, kUpdating, kStateMask, kQueued, kReloading, kLoaded, kReleasing, kFailed, kCancelled, kLocked: GUESS(low); the values are in the code, the names say what it does in each state
// ctrl, args, next, lock, head, tail, lists, flushIndex, releaseQueue, argsPool, Push, Push_bc8620, unk*: GUESS(low)
#pragma once

#include "FreeFunction_bc7860.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One resource of the database. The control word holds a reference count and a state.
struct ResourceEntrybc83a0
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
    Entrybc7860*            args;           // 10, the pooled load request
    ResourceEntrybc83a0*    next;           // 18
};
static_assert(offsetof(ResourceEntrybc83a0, ctrl) == 0x0C, "ResourceEntrybc83a0::ctrl offset");
static_assert(offsetof(ResourceEntrybc83a0, args) == 0x10, "ResourceEntrybc83a0::args offset");

struct EntryListbc83a0
{
    std::uint32_t           lock;           // 00
    std::uint32_t           unk04;          // 04
    ResourceEntrybc83a0*    head;           // 08
    ResourceEntrybc83a0**   tail;           // 10
};

// Two lists used in turn: one is filled while the other is flushed.
struct ReleaseQueuebc83a0
{
    void Push_bc8620(ResourceEntrybc83a0* a_entry, std::uint32_t a_which);  // callee at 0xbc8620, declared only

    void Push(ResourceEntrybc83a0* a_entry)
    {
        Push_bc8620(a_entry, flushIndex + 1);
    }

    EntryListbc83a0         lists[2];       // 00
    std::uint32_t           flushIndex;     // 30
    std::uint32_t           unk34;          // 34
};
static_assert(offsetof(ReleaseQueuebc83a0, flushIndex) == 0x30, "ReleaseQueuebc83a0::flushIndex offset");

struct EntryDBbc83a0
{
    // callee at 0xbc8220, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_bc8220(ResourceEntrybc83a0* a_entry, const char* a_name, const Entrybc7860& a_args, std::uint32_t a_state);

    std::uint64_t           unk000[37];     // 000
    ReleaseQueuebc83a0      releaseQueue;   // 128
    std::uint64_t           unk160;         // 160
    Poolbc7860              argsPool;       // 168
};
static_assert(offsetof(EntryDBbc83a0, releaseQueue) == 0x128, "EntryDBbc83a0::releaseQueue offset");
static_assert(offsetof(EntryDBbc83a0, argsPool) == 0x168, "EntryDBbc83a0::argsPool offset");

void Functionbc83a0(EntryDBbc83a0* a_db, ResourceEntrybc83a0* a_entry);  // compared: 0xbc83a0
