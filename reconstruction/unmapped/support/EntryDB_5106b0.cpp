// Source exposure: mixed (pinned image listing and type information, community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: adapted from reconstruction/bssystem/EntryDB_1174400.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5106b0 BGSBtrDB::RegisterTerrain
// CI hash: 0x5106b0 ?RegisterTerrain@BGSBtrDB@@YAXXZ
// Adapted bodies: RegisterTerrain from ScaleformFile::Function1174400 in reconstruction/bssystem/EntryDB_1174400.cpp.
// Database, location: GUESS(low)
#include "EntryDB_5106b0.h"

// Create the terrain database once and register it at the current location.
void BGSBtrDB::RegisterTerrain()
{
    using Database = BSResource::EntryDB<DBTraits5106b0>;
    BSResource::Location* location;
    GetLocation_ece4c0(location, false);
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage31fd0f0) Database;
    }
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension31fd0ac, Database::GetSingleton());
}
