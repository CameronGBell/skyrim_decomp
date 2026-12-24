// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x246c20 (unmapped/support/LipSynchAnimDB_246c20.cpp), for another resource database
// SPDX-License-Identifier: CC0-1.0
// EntryDB50ee90: GUESS(low)
// Function50ee90: GUESS(low); the same code as LipSynchAnimDB::ProcessStatus at 0x246c20, for a resource database that is not identified
// ResourceEntry50ee90, EntryList50ee90, ReleaseQueue50ee90, ReleaseArgs, state and field names: GUESS(low)
// CASCtrl, LoadEntry_50ebe0: SYMBOLS(tesv-2013-map); BSResource::EntryDBBase members with this role and these parameters
// LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); the name of the twin at 0x246c20, not of this function
#pragma once

#include "FreeFunction_50e210.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One resource of the database. The control word holds a reference count and a state.
struct ResourceEntry50ee90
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
    Entry50e210*            args;           // 10, the pooled load request
    ResourceEntry50ee90*    next;           // 18
};
static_assert(offsetof(ResourceEntry50ee90, ctrl) == 0x0C, "ResourceEntry50ee90::ctrl offset");
static_assert(offsetof(ResourceEntry50ee90, args) == 0x10, "ResourceEntry50ee90::args offset");

struct EntryList50ee90
{
    std::uint32_t           lock;           // 00
    std::uint32_t           unk04;          // 04
    ResourceEntry50ee90*    head;           // 08
    ResourceEntry50ee90**   tail;           // 10
};

// Two lists used in turn: one is filled while the other is flushed.
struct ReleaseQueue50ee90
{
    void Push_50f110(ResourceEntry50ee90* a_entry, std::uint32_t a_which);  // callee at 0x50f110, declared only

    void Push(ResourceEntry50ee90* a_entry)
    {
        Push_50f110(a_entry, flushIndex + 1);
    }

    EntryList50ee90         lists[2];       // 00
    std::uint32_t           flushIndex;     // 30
    std::uint32_t           unk34;          // 34
};
static_assert(offsetof(ReleaseQueue50ee90, flushIndex) == 0x30, "ReleaseQueue50ee90::flushIndex offset");

struct EntryDB50ee90
{
    // callee at 0x50ebe0, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_50ebe0(ResourceEntry50ee90* a_entry, const char* a_name, const Entry50e210& a_args, std::uint32_t a_state);

    std::uint64_t           unk000[37];     // 000
    ReleaseQueue50ee90      releaseQueue;   // 128
    std::uint64_t           unk160;         // 160
    Pool50e210              argsPool;       // 168
};
static_assert(offsetof(EntryDB50ee90, releaseQueue) == 0x128, "EntryDB50ee90::releaseQueue offset");
static_assert(offsetof(EntryDB50ee90, argsPool) == 0x168, "EntryDB50ee90::argsPool offset");

void Function50ee90(EntryDB50ee90* a_db, ResourceEntry50ee90* a_entry);  // compared: 0x50ee90
