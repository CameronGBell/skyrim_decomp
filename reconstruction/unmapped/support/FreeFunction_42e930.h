// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x246c20 (unmapped/support/LipSynchAnimDB_246c20.cpp), for another resource database
// SPDX-License-Identifier: CC0-1.0
// EntryDB42e930: GUESS(low)
// Function42e930: GUESS(low); the same code as LipSynchAnimDB::ProcessStatus at 0x246c20, for a resource database that is not identified
// ResourceEntry42e930, EntryList42e930, ReleaseQueue42e930, ReleaseArgs, state and field names: GUESS(low)
// CASCtrl, LoadEntry_42e630: SYMBOLS(tesv-2013-map); BSResource::EntryDBBase members with this role and these parameters
// LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); the name of the twin at 0x246c20, not of this function
#pragma once

#include "FreeFunction_42c840.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One resource of the database. The control word holds a reference count and a state.
struct ResourceEntry42e930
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
    Entry42c840*            args;           // 10, the pooled load request
    ResourceEntry42e930*    next;           // 18
};
static_assert(offsetof(ResourceEntry42e930, ctrl) == 0x0C, "ResourceEntry42e930::ctrl offset");
static_assert(offsetof(ResourceEntry42e930, args) == 0x10, "ResourceEntry42e930::args offset");

struct EntryList42e930
{
    std::uint32_t           lock;           // 00
    std::uint32_t           unk04;          // 04
    ResourceEntry42e930*    head;           // 08
    ResourceEntry42e930**   tail;           // 10
};

// Two lists used in turn: one is filled while the other is flushed.
struct ReleaseQueue42e930
{
    void Push_42edf0(ResourceEntry42e930* a_entry, std::uint32_t a_which);  // callee at 0x42edf0, declared only

    void Push(ResourceEntry42e930* a_entry)
    {
        Push_42edf0(a_entry, flushIndex + 1);
    }

    EntryList42e930         lists[2];       // 00
    std::uint32_t           flushIndex;     // 30
    std::uint32_t           unk34;          // 34
};
static_assert(offsetof(ReleaseQueue42e930, flushIndex) == 0x30, "ReleaseQueue42e930::flushIndex offset");

struct EntryDB42e930
{
    // callee at 0x42e630, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_42e630(ResourceEntry42e930* a_entry, const char* a_name, const Entry42c840& a_args, std::uint32_t a_state);

    std::uint64_t           unk000[37];     // 000
    ReleaseQueue42e930      releaseQueue;   // 128
    std::uint64_t           unk160;         // 160
    Pool42c840              argsPool;       // 168
};
static_assert(offsetof(EntryDB42e930, releaseQueue) == 0x128, "EntryDB42e930::releaseQueue offset");
static_assert(offsetof(EntryDB42e930, argsPool) == 0x168, "EntryDB42e930::argsPool offset");

void Function42e930(EntryDB42e930* a_db, ResourceEntry42e930* a_entry);  // compared: 0x42e930
