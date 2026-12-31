// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from 0x1174400 (reconstruction/bssystem/EntryDB_1174400.cpp) and 0x242720 (reconstruction/bssystem/EntryDB_242720.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BShkbHkxDB, DBTraits: EXE_RTTI; the database is BSResource::EntryDB<BShkbHkxDB::DBTraits>
// Functionbc4f40, kReleaseQueues, DBPoolItem, g_storage32678f0, g_extension32678bc, g_extension32678cc: GUESS(low) STANDIN
// BSResource, EntryDB, EntryPool, RegisterDatabase, GetSingleton, singleton, rootLocation: from bssystem/EntryDB_242720.h; GetLocation_ece4c0: from bssystem/FreeFunction_ece4c0.h; Location: from bssystem/LocationTree_ed13b0.h, labelled there
// Database, location, i, unk00, unk08, unk10, kCapacity, items, freeItems, freeCount: GUESS(low)
#pragma once

#include <cstdint>

#include "EntryDB_242720.h"

namespace BShkbHkxDB
{
    struct DBTraits
    {
        static constexpr std::uint32_t kReleaseQueues = 2;
    };

    // Makes the database if there is none and registers it for its two kinds of files.
    void Functionbc4f40();  // compared: 0xbc4f40
}

namespace BSResource
{
    // The pool of this database has its own kind of item and more of them.
    template <>
    class EntryPool<BShkbHkxDB::DBTraits>
    {
    public:
        static constexpr std::uint32_t kCapacity = 1024;

        // One item of the pool: three words. Guess: the constructor fills them with the pattern for memory that holds nothing
        // yet; what they mean afterwards is not known.
        class DBPoolItem
        {
        public:
            DBPoolItem();   // callee at 0xbc5e00
            ~DBPoolItem();  // callee at 0xbc6930

            std::uint64_t unk00;  // 00
            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
        };

        // Puts all items on the list of the free ones.
        EntryPool() :
            freeCount(kCapacity)
        {
            for (std::uint32_t i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        DBPoolItem          items[kCapacity];      // 0000
        DBPoolItem*         freeItems[kCapacity];  // 6000
        std::uint32_t freeCount;             // 8000
    };
}

static_assert(sizeof(BSResource::EntryDB<BShkbHkxDB::DBTraits>) == 0x8248, "EntryDB<BShkbHkxDB::DBTraits> size");

// The memory the database is made in.
extern std::uint64_t g_storage32678f0[sizeof(BSResource::EntryDB<BShkbHkxDB::DBTraits>) / 8];  // data at 0x32678f0

extern std::uint32_t g_extension32678bc;  // data at 0x32678bc
extern std::uint32_t g_extension32678cc;  // data at 0x32678cc
