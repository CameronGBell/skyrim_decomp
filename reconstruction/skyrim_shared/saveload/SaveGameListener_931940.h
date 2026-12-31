// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and the sources named there).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit skyrim/ai/combat/CombatCoverSearch_814330.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveGameListener, Function931940: GUESS(low); the names the merged unit BGSSaveGameBuffer_991910.h gives them
// NamedEntry_931940, name, otherName, unk10, unk14, unk18, unk1C, GetEntries, GetNames, unk00, unk08, entries, names, unk40, a_buffer: GUESS(low); the layout agrees with Obj_931d60 of the merged unit unmapped/support/FreeFunction_931d60.h, whose function empties the same two arrays
// SaveString639b90, a_text, a_flags: GUESS(low); BGSSaveGameBuffer_639b90::SaveString in the merged unit of that function
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"

class BGSSaveGameBuffer;

// guess: writes a text. A free function, because the shared buffer header does not declare it.
void SaveString639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // compared callee: 0x639b90

// Two texts and four numbers.
struct NamedEntry_931940
{
    const char*   name;       // 00
    const char*   otherName;  // 08
    std::uint32_t unk10;      // 10
    std::uint32_t unk14;      // 14
    std::uint32_t unk18;      // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(NamedEntry_931940) == 0x20, "NamedEntry_931940 size");

class SaveGameListener
{
public:
    void Function931940(BGSSaveGameBuffer* a_buffer);  // compared: 0x931940

    const BSTArray<NamedEntry_931940>* GetEntries() const { return &entries; }
    const BSTArray<const char*>*       GetNames() const { return &names; }

    std::uint64_t               unk00;    // 00
    std::uint64_t               unk08;    // 08
    BSTArray<NamedEntry_931940> entries;  // 10
    BSTArray<const char*>       names;    // 28
    std::uint32_t               unk40;    // 40
};
static_assert(offsetof(SaveGameListener, names) == 0x28, "SaveGameListener::names offset");
static_assert(offsetof(SaveGameListener, unk40) == 0x40, "SaveGameListener::unk40 offset");
