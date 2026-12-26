// Source exposure: mixed (function names from CrashLogger PDB; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing over merged UniquePtr.h, FreeFunction_12fb5d0.h, FreeFunction_14261c0.h, Obj1386700.h, StdAllocator.h, and DownloadSession_1390650.h.
// SPDX-License-Identifier: CC0-1.0
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24); import at 0x15a6ede
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250, Lock13821d0, LockGuard_12f9b10, gGlobalAllocFn, bnet::UniquePtr, bnet::impl::StdAllocator, Obj1386700, DownloadSession: declared and labelled in the included headers
// Class_1307b50, CountedBase_1307b50, WeakBase_1307b50, InitLock_1307b50, InlineText_1307b50, DownloadSession_1307b50, ItemA_1307b50, ItemB_1307b50, DeleteSession_13077e0, g_liveCount_33514b0, heap, length, inlineText, unk00, unk08, unk13C8, unk13D0, unk13D8, unk13E0, lock, firstHolder, secondHolder, stateObj, text, timestampA8, flagB0, session, a_owner, a_session: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include <vector>

#include "DownloadSession_1390650.h"
#include "FreeFunction_12fb5d0.h"
#include "FreeFunction_14261c0.h"
#include "Obj1386700.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

extern long long g_liveCount_33514b0;  // data at 0x33514b0

// Reference-counted base class tracking the global count of live instances.
class CountedBase_1307b50
{
public:
    // Increments the global live-instance count on construction.
    CountedBase_1307b50()
    {
        // Atomically increment the global live-instance counter on construction.
        _InterlockedExchangeAdd64(&g_liveCount_33514b0, 1);
    }

    virtual ~CountedBase_1307b50();  // 00, callee at 0x1307e30
};
static_assert(sizeof(CountedBase_1307b50) == 0x08, "CountedBase_1307b50 size");

// Weak control-block base initialized null and released on destruction.
class WeakBase_1307b50
{
public:
    WeakBase_1307b50() : unk00(0), unk08(0) {}
    ~WeakBase_1307b50();  // callee at 0x1307f10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(WeakBase_1307b50) == 0x10, "WeakBase_1307b50 size");

// SRW lock member initialized by the constructor at 0x13821d0.
struct InitLock_1307b50 : public Lock13821d0
{
    InitLock_1307b50();  // callee at 0x13821d0
};
static_assert(sizeof(InitLock_1307b50) == 0x08, "InitLock_1307b50 size");

// Small-buffer string holding a heap vector destroyed by 0x126dbf0 and 40 inline characters.
class InlineText_1307b50
{
public:
    InlineText_1307b50() : heap(), length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                       length;            // 18
    char                                              inlineText[0x28];  // 20
};
static_assert(sizeof(InlineText_1307b50) == 0x48, "InlineText_1307b50 size");

// Full 0x13E8-byte download session constructed via 0x1390650.
struct DownloadSession_1307b50 : public DownloadSession
{
    explicit DownloadSession_1307b50(void* a_owner);  // callee at 0x1390650

    std::uint64_t unk13C8;  // 13C8
    std::uint64_t unk13D0;  // 13D0
    std::uint64_t unk13D8;  // 13D8
    std::uint64_t unk13E0;  // 13E0
};
static_assert(sizeof(DownloadSession_1307b50) == 0x13E8, "DownloadSession_1307b50 size");

struct ItemA_1307b50;
struct ItemB_1307b50;

void DeleteSession_13077e0(DownloadSession_1307b50* a_session);  // callee at 0x13077e0
extern "C" std::int64_t _Xtime_get_ticks();                      // import at 0x15a6ede

// Session owner that allocates its DownloadSession and records the initial clock timestamp under its lock.
class Class_1307b50 : public CountedBase_1307b50, public WeakBase_1307b50
{
public:
    Class_1307b50();  // compared: 0x1307b50
    ~Class_1307b50() override;

    InitLock_1307b50                         lock;          // 18
    bnet::UniquePtr<ItemA_1307b50>           firstHolder;   // 20
    bnet::UniquePtr<ItemB_1307b50>           secondHolder;  // 30
    Obj1386700                               stateObj;      // 40
    InlineText_1307b50                       text;          // 60
    std::int64_t                             timestampA8;   // A8
    bool                                     flagB0;        // B0
    bnet::UniquePtr<DownloadSession_1307b50> session;       // B8
};
static_assert(offsetof(Class_1307b50, lock) == 0x18, "Class_1307b50::lock offset");
static_assert(offsetof(Class_1307b50, firstHolder) == 0x20, "Class_1307b50::firstHolder offset");
static_assert(offsetof(Class_1307b50, secondHolder) == 0x30, "Class_1307b50::secondHolder offset");
static_assert(offsetof(Class_1307b50, stateObj) == 0x40, "Class_1307b50::stateObj offset");
static_assert(offsetof(Class_1307b50, text) == 0x60, "Class_1307b50::text offset");
static_assert(offsetof(Class_1307b50, timestampA8) == 0xA8, "Class_1307b50::timestampA8 offset");
static_assert(offsetof(Class_1307b50, flagB0) == 0xB0, "Class_1307b50::flagB0 offset");
static_assert(offsetof(Class_1307b50, session) == 0xB8, "Class_1307b50::session offset");
static_assert(sizeof(Class_1307b50) == 0xC8, "Class_1307b50 size");
