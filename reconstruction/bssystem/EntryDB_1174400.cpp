// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from 0x242720 (reconstruction/bssystem/EntryDB_242720.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1174400 ScaleformFile::Function1174400
// CI hash: 0x1174400 ?Function1174400@ScaleformFile@@YAXXZ
// Labels: EntryDB_1174400.h.
// Adapted bodies: ScaleformFile::Function1174400, adapted from 0x242720 (reconstruction/bssystem/EntryDB_242720.cpp).
#include "EntryDB_1174400.h"

// Makes the database if there is none and registers it for its two kinds of files.
void ScaleformFile::Function1174400()
{
    using Database = BSResource::EntryDB<DBTraits>;

    BSResource::Location* location = nullptr;
    GetLocation_ece4c0(location, false);
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage333bd20) Database;
    }
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension333bcf4, Database::GetSingleton());
    BSResource::RegisterDatabase(g_extension333bd04, Database::GetSingleton());
}
