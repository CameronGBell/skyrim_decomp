// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; the list types come from skyrim_shared/inventory/InventoryChanges.h.
// SPDX-License-Identifier: CC0-1.0
// Function227e60: GUESS(low); free function, runs a statistics visitor over the player's inventory
// Inventory, StatInventoryVisitor: EXE_RTTI
// Visit: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PlayerExtraList227e60::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24); the name of the function at 0x164c20
// PlayerExtraList227e60, PlayerRef227e60, PlayerRef227e60::unk00, PlayerRef227e60::extraList, g_player3230778: STANDIN GUESS(low); partial views of the player reference and its extra data list, the shared ExtraDataList declaration lacks the lookup
#pragma once

#include "FreeFunction_22b460.h"

struct PlayerExtraList227e60
{
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20
};

struct PlayerRef227e60
{
    std::uint8_t          unk00[0x70];  // 00
    PlayerExtraList227e60 extraList;    // 70
};

extern PlayerRef227e60* g_player3230778;

namespace Inventory
{
    // Visitor that the statistics pass runs over every inventory entry.
    class StatInventoryVisitor
    {
    public:
        // Has nothing to release.
        inline virtual ~StatInventoryVisitor() {}  // 00

        virtual std::uint32_t Visit(InventoryEntryData* a_entry);  // 01
    };
}

void Function227e60();
