// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from 0x242720 (reconstruction/bssystem/EntryDB_242720.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ScaleformFile, DBTraits: EXE_RTTI; the database is BSResource::EntryDB<ScaleformFile::DBTraits>
// Function1174400, kReleaseQueues, g_storage333bd20, g_extension333bcf4, g_extension333bd04: GUESS(low) STANDIN
// BSResource, EntryDB, Location, RegisterDatabase, GetLocation_ece4c0, GetSingleton, singleton, rootLocation: from reconstruction/bssystem/EntryDB_242720.h, labelled there
// Database, location: GUESS(low)
#pragma once

#include <cstdint>

#include "EntryDB_242720.h"

namespace ScaleformFile
{
    struct DBTraits
    {
        static constexpr std::uint32_t kReleaseQueues = 2;
    };

    // Makes the database if there is none and registers it for its two kinds of files.
    void Function1174400();  // compared: 0x1174400
}

static_assert(sizeof(BSResource::EntryDB<ScaleformFile::DBTraits>) == 0x848, "EntryDB<ScaleformFile::DBTraits> size");

// The memory the database is made in.
extern std::uint64_t g_storage333bd20[sizeof(BSResource::EntryDB<ScaleformFile::DBTraits>) / 8];  // data at 0x333bd20

extern std::uint32_t g_extension333bcf4;  // data at 0x333bcf4
extern std::uint32_t g_extension333bd04;  // data at 0x333bd04
