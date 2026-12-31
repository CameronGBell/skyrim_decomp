// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and the sources named there).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit skyrim/ai/combat/CombatCoverSearch_814330.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x398f10 SavedForms_398f10::SaveGame
// Adapted bodies: the array loops, from CombatCoverSearch::SaveGame in the merged unit 0x814330 (skyrim/ai/combat/CombatCoverSearch_814330.cpp)
#include "SavedForms_398f10.h"

// Writes the first number, the two lists with their sizes, and the last two values.
void SavedForms_398f10::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk00);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetFormIDs() ? formIDs._size : 0;
        a_buffer->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const FormIDEntry_398f10& entry = static_cast<const FormIDEntry_398f10*>(formIDs._data)[i];
            a_buffer->SaveValue(entry.unk00);
            a_buffer->SaveFormID(entry.formID, 0);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetForms() ? forms._size : 0;
        a_buffer->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const FormEntry_398f10& entry = static_cast<const FormEntry_398f10*>(forms._data)[i];
            a_buffer->SaveForm(entry.form, 0);
            a_buffer->SaveValue(entry.unk08);
        }
    }
    a_buffer->SaveValue(unk38);
    a_buffer->SaveValue(unk3A);
}
