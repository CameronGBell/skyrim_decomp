// Source exposure: mixed (community headers, CrashLogger PDB names, sibling names and symbol data and locations in the Fallout 4 sibling, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinFlag10953d0, SpinFlagGuard10953d0, RouterReference10953d0, RouterTable10953d0, FindEntry, EnsureRouter10953d0, Set, state, flag, old, hash, entries, entry, a_flag, a_router, a_table, a_key, a_stackSize: GUESS(low)
// g_routerName3337ae0, g_routersLock3337ae8, g_routers3337af8: GUESS(low)
// Sleep: OBSERVED; the name in the import table of the image
// Object_1095730, ScatterTableTraits_1095730, BSTScatterTable, CountedReference, BSFixedString: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "unmapped/support/ScatterTableTraits_1095730.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A lock without an owner: one while a thread holds it.
struct SpinFlag10953d0
{
    // volatile: other threads change it
    volatile long state;  // 00
};

// Holds such a lock for one scope.
class SpinFlagGuard10953d0
{
public:
    explicit SpinFlagGuard10953d0(SpinFlag10953d0& a_flag) : flag(a_flag)
    {
        // takes the lock when it is free
        while (_InterlockedCompareExchange(&flag.state, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // the lock is taken before anything after it is read
    }

    ~SpinFlagGuard10953d0()
    {
        flag.state = 0;
        _mm_mfence();  // the lock is free before anything after it is read
    }

    SpinFlag10953d0& flag;  // 00
};

// An owner of a router that gives its reference back at the end.
class RouterReference10953d0 : public CountedReference<Object_1095730>
{
public:
    ~RouterReference10953d0()
    {
        // atomic: the last owner deletes the object
        if (pObject && _InterlockedDecrement(&pObject->uiRefCount) == 0) {
            delete pObject;
        }
    }

    // Takes the new reference before it gives the old one back.
    void Set(Object_1095730* a_router)
    {
        Object_1095730* const old = pObject;
        if (a_router != old) {
            if (a_router) {
                // atomic: other threads count too
                _InterlockedIncrement(&a_router->uiRefCount);
            }
            pObject = a_router;
            // atomic: the last owner deletes the object
            if (old && _InterlockedDecrement(&old->uiRefCount) == 0) {
                delete old;
            }
        }
    }
};

using RouterTable10953d0 = BSTScatterTable<ScatterTableTraits_1095730>;

extern BSFixedString      g_routerName3337ae0;   // data at 0x3337ae0, the static member g_unk3337ae0 of the merged Obj17b4fe0.h
extern SpinFlag10953d0    g_routersLock3337ae8;  // data at 0x3337ae8
extern RouterTable10953d0 g_routers3337af8;      // data at 0x3337af8, g_threadMemoryTable3337af8 of the merged ThreadMemoryTable_17b4fc0.h

// Looks an entry up, or returns null.
inline RouterTable10953d0::EntryType* FindEntry(RouterTable10953d0& a_table, const std::uint64_t& a_key)
{
    const std::uint32_t hash = RouterTable10953d0::HashOf(a_key);
    if (RouterTable10953d0::EntryType* const entries = a_table.kStorage.pTable) {
        RouterTable10953d0::EntryType* entry = &entries[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->GetKey() == a_key) {
                    return entry;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return nullptr;
}

// Sees to it that there is a router for a key; a new one gets a stack of the given size.
void EnsureRouter10953d0(std::uint64_t a_key, std::uint32_t a_stackSize);  // compared: 0x10953d0
