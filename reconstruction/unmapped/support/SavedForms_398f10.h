// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and the sources named there).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit skyrim/ai/combat/CombatCoverSearch_814330.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedForms_398f10, FormIDEntry_398f10, FormEntry_398f10, SaveGame, GetFormIDs, GetForms, formIDs, forms: GUESS(low); the owner is not identified
// unk00, unk08, unk38, unk3A, form, formID, a_buffer: GUESS(low)
// BGSSaveGameBuffer, TESForm, BSTArray: from skyrim_shared/saveload/BGSSaveGameBuffer.h and bscore/BSTArray_73c7e0.h, labelled there
// count, entry, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

// A number and the ID of a form.
struct FormIDEntry_398f10
{
    std::uint32_t unk00;   // 00
    std::uint32_t formID;  // 04
};
static_assert(sizeof(FormIDEntry_398f10) == 0x8, "FormIDEntry_398f10 size");

// A form and a number.
struct FormEntry_398f10
{
    TESForm*      form;   // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(FormEntry_398f10) == 0x10, "FormEntry_398f10 size");

// Something with two lists of forms.
class SavedForms_398f10
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x398f10

    const BSTArray<FormIDEntry_398f10>* GetFormIDs() const { return &formIDs; }
    const BSTArray<FormEntry_398f10>*   GetForms() const { return &forms; }

    std::uint32_t                unk00;    // 00
    BSTArray<FormIDEntry_398f10> formIDs;  // 08
    BSTArray<FormEntry_398f10>   forms;    // 20
    std::uint16_t                unk38;    // 38
    bool                         unk3A;    // 3A
};
static_assert(offsetof(SavedForms_398f10, forms) == 0x20, "SavedForms_398f10::forms offset");
static_assert(offsetof(SavedForms_398f10, unk3A) == 0x3A, "SavedForms_398f10::unk3A offset");
