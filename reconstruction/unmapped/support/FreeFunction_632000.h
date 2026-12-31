// Source exposure: mixed (names and declarations from the sibling decompilation; main's headers, labelled there; the pinned image listing; through skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h: labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function632000.
// Function632000: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// NiPoint3: from skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h, labelled there
// GetChangesMap_632000: GUESS(low); name chosen here
// Result_632000, unused, id, target, changes, kind, result, created, interior, world: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// noFlags: GUESS(low); name chosen here
// FileTable, Function6205b0, Function1fb910, Function1fba60, Function6208f0, Function6218e0, Function6160b0, Function620450, g_table_190b4c0, g_table_190b520, g_table_190b580, Result_632000::locationID, Result_632000::baseID, Result_632000::newLocationID, Result_632000::cellX, Result_632000::cellY, Result_632000::location, Result_632000::angle, Result_632000::flags, g_saveLoadGame3223e18, kReferenceType_632000, kCreated_632000, kCellChanged_632000, a_id, a_type, a_flags, a_table, a_cell, a_world, a_x, a_y, a_buffer, a_result, a_game, a_object, a_interior: GUESS(low); names chosen here
// BGSSaveLoadGame, BGSSaveLoadGame::saveLoadChanges, BGSSaveLoadBuffer, BGSFormChanges, BGSSaveLoadChangesMap, BGSSaveLoadChangesMap::GetChanges, LogLoadGameError: from the included headers, labelled there
// buffer: from skyrim_shared/saveload/BGSSaveLoadGame_618000.h, labelled there
// BGSChangeFlags, bits, changeFlags, savedData: from skyrim_shared/saveload/BGSSaveLoadChangesMap_613570.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveLoadGame_618000.h"

// Where a reference was before it was changed and where it is now. The place and the angle start at zero, because the default constructor of NiPoint3 clears them.
struct Result_632000
{
    std::uint32_t   locationID;     // 00
    std::uint32_t   baseID;         // 04
    std::uint32_t   newLocationID;  // 08
    std::uint32_t   cellX;          // 0C
    std::uint32_t   cellY;          // 10
    NiPoint3        location;       // 14
    NiPoint3        angle;          // 20
    std::uint8_t    flags;          // 2C
};
static_assert(sizeof(Result_632000) == 0x30, "Result_632000 size");

extern const char g_table_190b4c0[];  // address 0x190b4c0
extern const char g_table_190b520[];  // address 0x190b520
extern const char g_table_190b580[];  // address 0x190b580
extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // address 0x3223e18

// The accepted units of the callees below declare the same class names each their own way (BGSSaveLoadInitialData, TESForm), so their headers
// cannot be included together with the one above; the callees are declared here by address.
class FileTable;
std::uint32_t Function6205b0(std::uint32_t a_id, std::uint32_t a_type, std::uint32_t a_flags);  // callee at 0x6205b0
void Function1fb910(FileTable* a_table, void* a_cell, std::uint32_t a_id, std::uint32_t a_flags);  // callee at 0x1fb910
void Function1fba60(FileTable* a_table, void* a_world, std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_id, std::uint32_t a_flags);  // callee at 0x1fba60
void Function6208f0(BGSSaveLoadBuffer* a_buffer, std::uint32_t a_type, Result_632000* a_result);  // callee at 0x6208f0
void* Function6218e0(std::uint32_t a_id, Result_632000* a_result, std::uint32_t a_flags);  // callee at 0x6218e0
void Function6160b0(BGSSaveLoadGame* a_game, void* a_object);  // callee at 0x6160b0
bool Function620450(Result_632000* a_result, void** a_interior, void** a_world);  // callee at 0x620450

// The form type of a reference, and the two kinds of first data that name a place.
constexpr std::uint32_t kReferenceType_632000 = 0x3D;
constexpr std::uint32_t kCreated_632000 = 5;
constexpr std::uint32_t kCellChanged_632000 = 6;

// The saved changes of the save file that is loaded.
inline BGSSaveLoadChangesMap* GetChangesMap_632000()
{
    return g_saveLoadGame3223e18->saveLoadChanges;
}

// Handles a reference that the save file has created or moved to another cell: a created one is made and handed to the
// save-and-load object, a moved one is put into the table of its new place. The first argument is not used.
void Function632000(void* unused, std::uint32_t id, FileTable* target);
