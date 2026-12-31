// Source exposure: mixed (pinned image listing and type information (run-time type names), community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the pools follow that of unmapped/support/EntryDB_5106b0.
// BSFaceGenDB, TRI, FG, DBTraits: EXE_RTTI
// RegisterDatabases_428d00, LoadArgsTRI428d00, LoadArgsFG428d00, unk00, unk08, g_storage31e43e0, g_storage31e1190, g_extension31e115c, g_extension31e116c: GUESS(low)
// a_extension, a_location, a_storage, i, kReleaseQueues, RegisterOne_428d00, Traits: GUESS(low)
// EntryPool, kCapacity, items, freeItems, freeCount: GUESS(low); named as in unmapped/support/EntryDB_5106b0.h
// EntryDB, GetSingleton, RegisterDatabase, rootLocation, singleton, Location, GetLocation_ece4c0: from bssystem/EntryDB_242720.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/EntryDB_242720.h"

// The two databases that are registered together.
namespace BSFaceGenDB
{
    namespace TRI
    {
        struct DBTraits
        {
            static constexpr unsigned kReleaseQueues = 2;
        };
    }

    namespace FG
    {
        struct DBTraits
        {
            static constexpr unsigned kReleaseQueues = 2;
        };
    }
}

void RegisterDatabases_428d00();

namespace BSResource
{
    // guess: the arguments of one load of the TRI database.
    struct LoadArgsTRI428d00
    {
        LoadArgsTRI428d00();   // callee at 0x42a1d0
        ~LoadArgsTRI428d00();  // callee at 0x42b230

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(LoadArgsTRI428d00) == 0x10, "LoadArgsTRI428d00 size");
    static_assert(offsetof(LoadArgsTRI428d00, unk08) == 0x08, "LoadArgsTRI428d00::unk08 offset");

    // guess: the arguments of one load of the FG database.
    struct LoadArgsFG428d00
    {
        LoadArgsFG428d00();   // callee at 0x42a1b0
        ~LoadArgsFG428d00();  // callee at 0x42b220

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(LoadArgsFG428d00) == 0x10, "LoadArgsFG428d00 size");
    static_assert(offsetof(LoadArgsFG428d00, unk08) == 0x08, "LoadArgsFG428d00::unk08 offset");

    template <>
    class EntryPool<BSFaceGenDB::TRI::DBTraits>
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

        LoadArgsTRI428d00 items[kCapacity];       // 0000
        LoadArgsTRI428d00* freeItems[kCapacity];  // 2000
        unsigned freeCount;                 // 3000
    };

    template <>
    class EntryPool<BSFaceGenDB::FG::DBTraits>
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

        LoadArgsFG428d00 items[kCapacity];       // 0000
        LoadArgsFG428d00* freeItems[kCapacity];  // 2000
        unsigned freeCount;                 // 3000
    };
}

extern std::uint64_t g_storage31e43e0[sizeof(BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>) / 8];  // data at 0x31e43e0
extern std::uint64_t g_storage31e1190[sizeof(BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>) / 8];  // data at 0x31e1190
extern unsigned g_extension31e115c;                                                     // data at 0x31e115c
extern unsigned g_extension31e116c;                                                     // data at 0x31e116c
