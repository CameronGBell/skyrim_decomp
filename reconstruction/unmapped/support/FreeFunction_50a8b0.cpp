// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from bssystem/EntryDB_bc4f40.cpp (this project) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x50a8b0 Function50a8b0
// Adapted bodies: Function50a8b0, adapted from BShkbHkxDB::Functionbc4f40 (reconstruction/bssystem/EntryDB_bc4f40.cpp).
#include "FreeFunction_50a8b0.h"

// Constructs the resource entry database singleton if absent, assigns its root location, and registers its extension.
void Function50a8b0()
{
    using Database = BSResource::EntryDB<Traits_50a8b0>;

    BSResource::Location* location;
    GetLocation_ece4c0(location, false);
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage_50a8b0) Database;
    }
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension_50a8b0, Database::GetSingleton());
}
