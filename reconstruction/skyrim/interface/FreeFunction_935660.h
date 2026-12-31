// Source exposure: mixed (through DialogueMenu_92ac00.h, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x92ac00
// SPDX-License-Identifier: CC0-1.0
// Function935660, InterfaceStrings935660, InterfaceStrings935660::unk00, InterfaceStrings935660::menuNameA0, g_interfaceStrings_935660: GUESS(low); a view of the interface string table with the menu name used here
// g_index20bac3c, g_index20bac40, g_index20bac44, g_index20bac48, g_index20bac4c: GUESS(low); five integers of one menu, set to -1 when it closes
#pragma once

#include <cstddef>
#include <cstdint>

#include "DialogueMenu_92ac00.h"

struct InterfaceStrings935660
{
    std::uint64_t unk00[0x14];  // 00
    std::uint64_t menuNameA0;   // A0
};
static_assert(offsetof(InterfaceStrings935660, menuNameA0) == 0xA0, "InterfaceStrings935660::menuNameA0 offset");

extern InterfaceStrings935660* g_interfaceStrings_935660;  // rva: 0x21a05c8

extern std::int32_t g_index20bac3c;  // rva: 0x20bac3c
extern std::int32_t g_index20bac40;  // rva: 0x20bac40
extern std::int32_t g_index20bac44;  // rva: 0x20bac44
extern std::int32_t g_index20bac48;  // rva: 0x20bac48
extern std::int32_t g_index20bac4c;  // rva: 0x20bac4c

// Hides the menu and forgets the five indices kept for it.
void Function935660();  // compared: 0x935660
