// Source exposure: mixed (the run-time type information; community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x50a8b0 Function_50a8b0
// Adapted bodies: none
// CI hash: 0x50a8b0 ?Function_50a8b0@@YAXXZ
#include "FreeFunction_50a8b0.h"

// Creates the distant tree database (EntryDB<BGSBttDB::DBTraits>) in its static storage if there is none yet.
// Either way it then sets the root location from the location query and registers the database.
void Function_50a8b0()
{
    BSResource::Location* root;
    GetRootLocation_ece4c0(&root, false);
    BSResource::EntryDB<BGSBttDB::DBTraits>* database = g_entryDB_31f4e38;
    if (!database) {
        database = new (g_entryDBStorage_31f4e40) BSResource::EntryDB<BGSBttDB::DBTraits>;
        g_entryDB_31f4e38 = database;
    }
    database->rootLocation = root;
    RegisterEntryDB_ece7f0(g_entryDBType_31f4e2c, g_entryDB_31f4e38);
}
