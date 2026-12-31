// Source exposure: mixed (pinned image listing and type information (run-time type names), community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x504ad0 BGSBtoDB::RegisterObjects
// CI hash: 0x504ad0 ?RegisterObjects@BGSBtoDB@@YAXXZ
// Adapted bodies: RegisterObjects follows BGSBtrDB::RegisterTerrain of unmapped/support/EntryDB_5106b0.
// Database, location, context, kMeshContext: GUESS(low)
#include "EntryDB_504ad0.h"

// Create the BGSBtoDB database once and register it at the current location.
void BGSBtoDB::RegisterObjects()
{
    using Database = BSResource::EntryDB<DBTraits>;
    constexpr unsigned kMeshContext = 88;
    AutoMemContext context(kMeshContext);
    BSResource::Location* location;
    GetLocation_ece4c0(location, false);
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage31eeb90) Database;
    }
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension31eeab4, Database::GetSingleton());
}
