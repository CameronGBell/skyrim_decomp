// Source exposure: mixed (pinned image listing and type information, community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: original pool specialization using the declarations of reconstruction/bssystem/EntryDB_242720.h.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSBtrDB, DBTraits: EXE_RTTI; as identified in bssystem/EntryDB_246130.h
// DBTraits5106b0, kReleaseQueues, RegisterTerrain, g_storage31fd0f0, g_extension31fd0ac, LoadArgs5106b0, args, unk20, kCapacity, items, freeItems, freeCount, i: GUESS(low) STANDIN
// BSResource, EntryPool, EntryDB and their other members are labelled in the included header.
#pragma once

#include "bssystem/EntryDB_242720.h"
#include "FreeFunction_510340.h"

namespace BGSBtrDB
{
    struct DBTraits5106b0
    {
        static constexpr unsigned kReleaseQueues = 2;
    };

    void RegisterTerrain();
}

namespace BSResource
{
    // The pool uses forty bytes per item. The record at its start is a guess based on
    // the argument transfer in FreeFunction_510340 and the inputs used by OpenTerrain.
    // The pool constructor only takes the addresses of the items.
    struct LoadArgs5106b0
    {
        LoadArgs5106b0();   // callee at 0x512640
        ~LoadArgs5106b0();  // callee at 0x512de0

        Record510340 args;    // 00
        std::uint64_t unk20;  // 20
    };

    template <>
    class EntryPool<BGSBtrDB::DBTraits5106b0>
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

        LoadArgs5106b0 items[kCapacity];       // 0000
        LoadArgs5106b0* freeItems[kCapacity];  // 5000
        unsigned freeCount;                    // 6000
    };
}

extern std::uint64_t g_storage31fd0f0[sizeof(BSResource::EntryDB<BGSBtrDB::DBTraits5106b0>) / 8];  // data at 0x31fd0f0
extern unsigned g_extension31fd0ac;  // data at 0x31fd0ac
