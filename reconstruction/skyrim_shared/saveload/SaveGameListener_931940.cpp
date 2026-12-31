// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and the sources named there).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit skyrim/ai/combat/CombatCoverSearch_814330.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x931940 SaveGameListener::Function931940
// Adapted bodies: the array loops, from CombatCoverSearch::SaveGame in the merged unit 0x814330 (skyrim/ai/combat/CombatCoverSearch_814330.cpp)
#include "SaveGameListener_931940.h"
#include "BGSSaveGameBuffer.h"

// Writes the two arrays with their sizes, and the last number.
void SaveGameListener::Function931940(BGSSaveGameBuffer* a_buffer)
{
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetEntries() ? entries._size : 0;
        a_buffer->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const NamedEntry_931940& entry = static_cast<const NamedEntry_931940*>(entries._data)[i];
            SaveString639b90(a_buffer, entry.name, 0);
            SaveString639b90(a_buffer, entry.otherName, 0);
            a_buffer->SaveValue(entry.unk10);
            a_buffer->SaveValue(entry.unk14);
            a_buffer->SaveValue(entry.unk18);
            a_buffer->SaveValue(entry.unk1C);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetNames() ? names._size : 0;
        a_buffer->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            SaveString639b90(a_buffer, static_cast<const char* const*>(names._data)[i], 0);
        }
    }
    a_buffer->SaveValue(unk40);
}
