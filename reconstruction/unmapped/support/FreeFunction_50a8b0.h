// Source exposure: mixed (the run-time type information; community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_50a8b0, LocationHandle, location, GetLocationHandle_ece4c0, RegisterEntryDB_ece7f0, g_entryDB_31f4e38, g_entryDBStorage_31f4e40, g_entryDBType_31f4e2c: GUESS(low)
// a_alternate, a_location, a_type, a_database, root, database: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../bssystem/EntryDB_246390.h"

// The answer of the location query: a location, or none.
class LocationHandle
{
public:
    // Holds a location.
    explicit LocationHandle(BSResource::Location* a_location) :
        location(a_location)
    {
    }

    BSResource::Location* location;  // 00
};

LocationHandle GetLocationHandle_ece4c0(bool a_alternate);                            // callee at 0xece4c0
void           RegisterEntryDB_ece7f0(std::uint32_t a_type, BSResource::IEntryDB* a_database);  // callee at 0xece7f0

extern BSResource::EntryDB<BGSBttDB::DBTraits>* g_entryDB_31f4e38;
extern unsigned char                            g_entryDBStorage_31f4e40[];
extern std::uint32_t                            g_entryDBType_31f4e2c;

void Function_50a8b0();  // compared: 0x50a8b0
