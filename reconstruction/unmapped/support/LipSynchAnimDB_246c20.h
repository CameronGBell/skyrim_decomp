// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnimDB, LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); LoadEntryFromQueue in the 2013 map has the same role
// LoadEntry_246ab0 is LipSynchAnimDB::DecompressTask in the CrashLogger PDB
// ResourceEntry246c20, EntryList246c20, ReleaseQueue246c20, ReleaseArgs, state and field names: GUESS(low)
// CASCtrl, LoadEntry_246ab0: SYMBOLS(tesv-2013-map); BSResource::EntryDBBase members with this role and these parameters
#pragma once

#include "FreeFunction_245d60.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One resource of the database. The control word holds a reference count and a state.
struct ResourceEntry246c20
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
    Entry245d60*            args;           // 10, the pooled load request
    ResourceEntry246c20*    next;           // 18
};
static_assert(offsetof(ResourceEntry246c20, ctrl) == 0x0C, "ResourceEntry246c20::ctrl offset");
static_assert(offsetof(ResourceEntry246c20, args) == 0x10, "ResourceEntry246c20::args offset");

struct EntryList246c20
{
    std::uint32_t           lock;           // 00
    std::uint32_t           unk04;          // 04
    ResourceEntry246c20*    head;           // 08
    ResourceEntry246c20**   tail;           // 10
};

// Two lists used in turn: one is filled while the other is flushed.
struct ReleaseQueue246c20
{
    void Push_246e80(ResourceEntry246c20* a_entry, std::uint32_t a_which);  // callee at 0x246e80, declared only

    void Push(ResourceEntry246c20* a_entry)
    {
        Push_246e80(a_entry, flushIndex + 1);
    }

    EntryList246c20         lists[2];       // 00
    std::uint32_t           flushIndex;     // 30
    std::uint32_t           unk34;          // 34
};
static_assert(offsetof(ReleaseQueue246c20, flushIndex) == 0x30, "ReleaseQueue246c20::flushIndex offset");

class LipSynchAnimDB
{
public:
    // callee at 0x246ab0, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_246ab0(ResourceEntry246c20* a_entry, const char* a_name, const Entry245d60& a_args, std::uint32_t a_state);

    void ProcessStatus(ResourceEntry246c20* a_entry);  // compared: 0x246c20

    std::uint64_t           unk000[37];     // 000
    ReleaseQueue246c20      releaseQueue;   // 128
    std::uint64_t           unk160;         // 160
    Pool245d60              argsPool;       // 168
};
static_assert(offsetof(LipSynchAnimDB, releaseQueue) == 0x128, "LipSynchAnimDB::releaseQueue offset");
static_assert(offsetof(LipSynchAnimDB, argsPool) == 0x168, "LipSynchAnimDB::argsPool offset");
