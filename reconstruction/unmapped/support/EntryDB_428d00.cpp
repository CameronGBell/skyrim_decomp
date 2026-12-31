// Source exposure: mixed (pinned image listing and type information (run-time type names), community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x428d00 RegisterDatabases_428d00
// CI hash: 0x428d00 ?RegisterDatabases_428d00@@YAXXZ
// Adapted bodies: each half follows BGSBtrDB::RegisterTerrain of unmapped/support/EntryDB_5106b0.
// Database, location: GUESS(low)
#include "EntryDB_428d00.h"

// Create one database once and register it at the given location.
template <class Traits>
inline void RegisterOne_428d00(void* a_storage, const unsigned& a_extension, BSResource::Location* const& a_location)
{
    using Database = BSResource::EntryDB<Traits>;
    if (!Database::GetSingleton()) {
        Database::singleton = new (a_storage) Database;
    }
    Database::GetSingleton()->rootLocation = a_location;
    BSResource::RegisterDatabase(a_extension, Database::GetSingleton());
}

// Create the two databases once and register both at the current location.
void RegisterDatabases_428d00()
{
    BSResource::Location* location;
    GetLocation_ece4c0(location, false);
    RegisterOne_428d00<BSFaceGenDB::TRI::DBTraits>(g_storage31e43e0, g_extension31e115c, location);
    RegisterOne_428d00<BSFaceGenDB::FG::DBTraits>(g_storage31e1190, g_extension31e116c, location);
}
