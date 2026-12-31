// Source exposure: mixed (pinned image listing and type information (run-time type names), community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h; the included bscore/AutoMemContext.h and unmapped/support/FreeFunction_510340.h, labelled there).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the pool follows that of unmapped/support/EntryDB_5106b0.
// BGSBtoDB, DBTraits: EXE_RTTI
// RegisterObjects, LoadArgs504ad0, args, unk20, g_storage31eeb90, g_extension31eeab4: GUESS(low)
// i, kReleaseQueues: GUESS(low)
// EntryPool, kCapacity, items, freeItems, freeCount: GUESS(low); named as in unmapped/support/EntryDB_5106b0.h
// EntryDB, GetSingleton, RegisterDatabase, rootLocation, singleton, Location, GetLocation_ece4c0: from bssystem/EntryDB_242720.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Record510340: from unmapped/support/FreeFunction_510340.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/EntryDB_242720.h"
#include "bscore/AutoMemContext.h"
#include "FreeFunction_510340.h"

namespace BGSBtoDB
{
    struct DBTraits
    {
        static constexpr unsigned kReleaseQueues = 2;
    };

    void RegisterObjects();
}

namespace BSResource
{
    // The arguments of one load. guess: laid out as the arguments of the terrain database are, a record of
    // 0x20 bytes that LoadBTOMesh is given (target, cell, two settings) and one more word.
    struct LoadArgs504ad0
    {
        LoadArgs504ad0();   // callee at 0x506bd0
        ~LoadArgs504ad0();  // callee at 0x507340

        Record510340 args;    // 00
        std::uint64_t unk20;  // 20
    };
    static_assert(sizeof(LoadArgs504ad0) == 0x28, "LoadArgs504ad0 size");
    static_assert(offsetof(LoadArgs504ad0, unk20) == 0x20, "LoadArgs504ad0::unk20 offset");

    template <>
    class EntryPool<BGSBtoDB::DBTraits>
    {
    public:
        static constexpr unsigned kCapacity = 512;

        // Initially all entries are free, in storage order.
        EntryPool() : freeCount(kCapacity)
        {
            for (unsigned i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        LoadArgs504ad0 items[kCapacity];       // 0000
        LoadArgs504ad0* freeItems[kCapacity];  // 5000
        unsigned freeCount;                    // 6000
    };
}

extern std::uint64_t g_storage31eeb90[sizeof(BSResource::EntryDB<BGSBtoDB::DBTraits>) / 8];  // data at 0x31eeb90
extern unsigned g_extension31eeab4;  // data at 0x31eeab4
