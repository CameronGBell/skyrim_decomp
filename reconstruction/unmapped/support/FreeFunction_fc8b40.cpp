// Source exposure: mixed (the run-time type information; community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc8b40 Function_fc8b40
// Adapted bodies: none
// CI hash: 0xfc8b40 ?Function_fc8b40@@YAXXZ
#include "FreeFunction_fc8b40.h"

// Creates the model database (EntryDB<BSModelDB::DBTraits>) in its static storage if there is none yet.
// Either way it then sets the root location from the location query and registers the database.
void Function_fc8b40()
{
    BSResource::Location* root;
    GetRootLocation_ece4c0(&root, false);
    BSResource::EntryDB<BSModelDB::DBTraits>* database = g_entryDB_219dee8;
    if (!database) {
        database = new (g_entryDBStorage_331f5b0) BSResource::EntryDB<BSModelDB::DBTraits>;
        g_entryDB_219dee8 = database;
    }
    database->rootLocation = root;
    RegisterEntryDB_ece7f0(g_entryDBType_331f59c, g_entryDB_219dee8);
}
