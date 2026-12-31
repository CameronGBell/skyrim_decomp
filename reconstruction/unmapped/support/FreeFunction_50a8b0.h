// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from bssystem/EntryDB_bc4f40.h and bssystem/EntryDB_bc4f40.cpp (this project) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource, EntryDB, EntryPool, RegisterDatabase, GetSingleton, singleton, rootLocation: from bssystem/EntryDB_242720.h; GetLocation_ece4c0: from bssystem/FreeFunction_ece4c0.h; Location: from bssystem/LocationTree_ed13b0.h, labelled there
// Traits_50a8b0, DBPoolItem_50a8b0, Function50a8b0, kReleaseQueues, kCapacity, unk00, unk08, unk10, items, freeItems, freeCount, g_storage_50a8b0, g_extension_50a8b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bssystem/EntryDB_242720.h"

struct Traits_50a8b0
{
    static constexpr std::uint32_t kReleaseQueues = 2;
};

namespace BSResource
{
    template <>
    class EntryPool<Traits_50a8b0>
    {
    public:
        static constexpr std::uint32_t kCapacity = 1024;

        class DBPoolItem_50a8b0
        {
        public:
            DBPoolItem_50a8b0();   // callee at 0x50d060
            ~DBPoolItem_50a8b0();  // callee at 0x50d8f0

            std::uint64_t unk00;  // 00
            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
        };

        EntryPool() :
            freeCount(kCapacity)
        {
            for (std::uint32_t i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        DBPoolItem_50a8b0  items[kCapacity];      // 0000
        DBPoolItem_50a8b0* freeItems[kCapacity];  // 6000
        std::uint32_t      freeCount;             // 8000
    };
}

static_assert(sizeof(BSResource::EntryDB<Traits_50a8b0>) == 0x8248, "EntryDB<Traits_50a8b0> size");

extern std::uint64_t g_storage_50a8b0[sizeof(BSResource::EntryDB<Traits_50a8b0>) / 8];  // data at 0x31f4e40
extern std::uint32_t g_extension_50a8b0;                                                // data at 0x31f4e2c

// Constructs the resource entry database singleton if absent, assigns its root location, and registers its extension.
void Function50a8b0();  // compared: 0x50a8b0
